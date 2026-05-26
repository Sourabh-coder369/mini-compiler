%{
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "symbol_table.h"

extern int   yylineno;
extern int   yycolumn;
extern FILE *yyin;

int  yylex(void);
void yyerror(const char *msg);

const char *current_filename = "<stdin>";

/* ── State used during declaration parsing ─────────────── */
static BaseType     current_base_type   = TYPE_UNKNOWN;
static StorageClass current_storage     = SC_NONE;

/* ── Error tracking ────────────────────────────────────── */
static int semantic_errors = 0;
%}

%locations
%error-verbose

%union {
    int      ival;
    double   dval;
    char    *sval;
    ASTNode *ast;
}

/* ── Terminal tokens ─────────────────────────────────────── */
%token <sval> IDENTIFIER       "identifier"
%token <ival> INTEGER_CONSTANT  "integer constant"
%token <dval> FLOAT_CONSTANT    "float constant"
%token <ival> CHARACTER_CONSTANT "character constant"

%token VOID INT FLOAT CHAR DOUBLE
%token STRUCT UNION ENUM TYPEDEF
%token AUTO STATIC EXTERN REGISTER
%token IF ELSE WHILE FOR DO SWITCH CASE DEFAULT BREAK CONTINUE RETURN

%token INC_OP "++"
%token DEC_OP "--"
%token LE_OP  "<="
%token GE_OP  ">="
%token EQ_OP  "=="
%token NE_OP  "!="
%token AND_OP "&&"
%token OR_OP  "||"

/* ── Non-terminal types ──────────────────────────────────── */
%type <ast> expression assignment_expression additive_expression
%type <ast> multiplicative_expression unary_expression postfix_expression
%type <ast> primary_expression
%type <ast> logical_or_expression logical_and_expression
%type <ast> equality_expression relational_expression
%type <ast> expression_opt
%type <ast> ctrl_condition
%type <ast> ctrl_statement ctrl_stmt_list
%type <sval> declarator

/* ── Precedence ──────────────────────────────────────────── */
%nonassoc LOWER_THAN_ELSE
%nonassoc ELSE
%left ','
%right '='
%left OR_OP
%left AND_OP
%left EQ_OP NE_OP
%left '<' '>' LE_OP GE_OP
%left '+' '-'
%left '*' '/' '%'
%right UMINUS '!'
%left INC_OP DEC_OP

%%

/* ═══════════════════════════════════════════════════
 *  Top-level
 * ═══════════════════════════════════════════════════ */

program
    : translation_unit
    ;

translation_unit
    : external_declaration
    | translation_unit external_declaration
    ;

external_declaration
    : function_definition
    | declaration ';'
    | ';'                       /* empty statement */
    ;

/* ═══════════════════════════════════════════════════
 *  Function definition
 * ═══════════════════════════════════════════════════ */

function_definition
    : storage_class_opt type_specifier IDENTIFIER '(' param_list_opt ')' {
        /* Insert function into symbol table */
        Symbol *s = symtab_insert($3, KIND_FUNCTION, current_base_type,
                                   current_storage, scope_current(),
                                   @3.first_line, @3.first_column,
                                   current_filename);
        if (s) {
            s->type_info.is_function = 1;
            s->type_info.return_type = current_base_type;
        }
        current_storage = SC_NONE;
        scope_enter();
      }
      compound_statement {
        scope_exit();
        free($3);
      }
    ;

param_list_opt
    : /* empty */
    | param_list
    ;

param_list
    : param_decl
    | param_list ',' param_decl
    ;

param_decl
    : type_specifier IDENTIFIER {
        symtab_insert($2, KIND_PARAMETER, current_base_type,
                       SC_NONE, scope_current() + 1,
                       @2.first_line, @2.first_column, current_filename);
        free($2);
      }
    | type_specifier             /* unnamed parameter */
    ;

/* ═══════════════════════════════════════════════════
 *  Declarations
 * ═══════════════════════════════════════════════════ */

declaration
    : storage_class_opt type_specifier init_declarator_list
    | storage_class_opt STRUCT IDENTIFIER '{' {
        symtab_insert($3, KIND_STRUCT_TAG, TYPE_STRUCT, SC_NONE,
                       scope_current(), @3.first_line, @3.first_column,
                       current_filename);
        free($3);
        scope_enter();
      }
      struct_body '}' {
        scope_exit();
      }
    | storage_class_opt UNION IDENTIFIER '{' {
        symtab_insert($3, KIND_UNION_TAG, TYPE_UNION, SC_NONE,
                       scope_current(), @3.first_line, @3.first_column,
                       current_filename);
        free($3);
        scope_enter();
      }
      struct_body '}' {
        scope_exit();
      }
    | TYPEDEF type_specifier IDENTIFIER {
        symtab_insert($3, KIND_TYPEDEF, current_base_type, SC_NONE,
                       scope_current(), @3.first_line, @3.first_column,
                       current_filename);
        free($3);
      }
    | ENUM IDENTIFIER '{' {
        symtab_insert($2, KIND_ENUM_CONST, TYPE_ENUM, SC_NONE,
                       scope_current(), @2.first_line, @2.first_column,
                       current_filename);
        free($2);
      }
      enum_list '}' 
    ;

storage_class_opt
    : /* empty */               { current_storage = SC_NONE; }
    | AUTO                      { current_storage = SC_AUTO; }
    | STATIC                    { current_storage = SC_STATIC; }
    | EXTERN                    { current_storage = SC_EXTERN; }
    | REGISTER                  { current_storage = SC_REGISTER; }
    ;

type_specifier
    : VOID                      { current_base_type = TYPE_VOID; }
    | INT                       { current_base_type = TYPE_INT; }
    | FLOAT                     { current_base_type = TYPE_FLOAT; }
    | CHAR                      { current_base_type = TYPE_CHAR; }
    | DOUBLE                    { current_base_type = TYPE_DOUBLE; }
    ;

struct_body
    : struct_member
    | struct_body struct_member
    ;

struct_member
    : type_specifier init_declarator_list ';'
    ;

enum_list
    : enum_item
    | enum_list ',' enum_item
    ;

enum_item
    : IDENTIFIER {
        symtab_insert($1, KIND_ENUM_CONST, TYPE_INT, SC_NONE,
                       scope_current(), @1.first_line, @1.first_column,
                       current_filename);
        free($1);
      }
    | IDENTIFIER '=' INTEGER_CONSTANT {
        Symbol *s = symtab_insert($1, KIND_ENUM_CONST, TYPE_INT, SC_NONE,
                                   scope_current(), @1.first_line,
                                   @1.first_column, current_filename);
        if (s) symtab_set_value(s, $3);
        free($1);
      }
    ;

init_declarator_list
    : init_declarator
    | init_declarator_list ',' init_declarator
    ;

init_declarator
    : declarator {
        Symbol *existing = symtab_lookup($1, scope_current());
        if (existing) {
            fprintf(stderr, "Error at line %d: redeclaration of '%s'\n",
                    @1.first_line, $1);
            semantic_errors++;
        } else {
            symtab_insert($1, KIND_VARIABLE, current_base_type,
                          current_storage, scope_current(),
                          @1.first_line, @1.first_column, current_filename);
        }
        current_storage = SC_NONE;
        free($1);
      }
    | declarator '=' expression {
        Symbol *existing = symtab_lookup($1, scope_current());
        Symbol *s;
        double val;
        if (existing) {
            fprintf(stderr, "Error at line %d: redeclaration of '%s'\n",
                    @1.first_line, $1);
            semantic_errors++;
        } else {
            s = symtab_insert($1, KIND_VARIABLE, current_base_type,
                              current_storage, scope_current(),
                              @1.first_line, @1.first_column, current_filename);
            if (s && $3) {
                val = ast_evaluate($3);
                symtab_set_value(s, val);
            }
        }
        /* PE5: print AST tree and postorder for the initialiser expression */
        if ($3) {
            printf("\nAST for '%s = ...':\n", $1);
            ast_print_tree($3, "  ", 0);
            printf("Postorder(%s = ...): ", $1);
            ast_print_postorder($3);
            printf("\n");

            /* PE6: generate IC for initialiser */
            printf("\nIC for '%s = ...':\n", $1);
            icg_generate($3);
            /* Also emit the assignment to the variable */
            /* (icg_generate for AST_ASSIGN already handles this) */

            ast_free($3);
        }
        current_storage = SC_NONE;
        free($1);
      }
    ;

declarator
    : IDENTIFIER array_dims_opt      { $$ = $1; }
    | '*' IDENTIFIER array_dims_opt  {
        /* pointer declarator */
        $$ = $2;
      }
    ;

array_dims_opt
    : /* empty */
    | array_dims
    ;

array_dims
    : '[' INTEGER_CONSTANT ']'
    | array_dims '[' INTEGER_CONSTANT ']'
    ;

/* ═══════════════════════════════════════════════════
 *  Statements
 * ═══════════════════════════════════════════════════ */

statement
    : compound_statement
    | expression_statement
    | selection_statement
    | iteration_statement
    | jump_statement
    | labeled_statement
    | declaration ';'
    | ctrl_statement
    ;

compound_statement
    : '{' { scope_enter(); } block_items '}' { scope_exit(); }
    | '{' '}'
    ;

block_items
    : block_item
    | block_items block_item
    ;

block_item
    : statement
    ;

expression_statement
    : expression ';' {
        /* PE5: print AST tree + postorder */
        if ($1) {
            double val = ast_evaluate($1);
            printf("\nAST:\n");
            ast_print_tree($1, "  ", 0);
            printf("Postorder: ");
            ast_print_postorder($1);
            printf("\n");
            if ($1->type == AST_ASSIGN) {
                printf("  => %s = ", $1->name);
                if (val == (int)val)
                    printf("%d\n", (int)val);
                else
                    printf("%g\n", val);
            }

            /* PE6: generate IC */
            icg_generate($1);

            ast_free($1);
        }
      }
    | ';'
    ;

selection_statement
    : IF '(' expression ')' statement %prec LOWER_THAN_ELSE  { if ($3) ast_free($3); }
    | IF '(' expression ')' statement ELSE statement          { if ($3) ast_free($3); }
    | SWITCH '(' expression ')' compound_statement            { if ($3) ast_free($3); }
    ;

iteration_statement
    : WHILE '(' expression ')' statement                      { if ($3) ast_free($3); }
    | FOR '(' for_init ';' expression_opt ';' expression_opt ')' statement {
        if ($5) ast_free($5);
        if ($7) ast_free($7);
      }
    ;

for_init
    : /* empty */
    | expression                { if ($1) ast_free($1); }
    | declaration
    ;

expression_opt
    : /* empty */               { $$ = NULL; }
    | expression                { $$ = $1; }
    ;

jump_statement
    : BREAK ';'
    | CONTINUE ';'
    | RETURN expression_opt ';' { if ($2) ast_free($2); }
    ;

labeled_statement
    : CASE INTEGER_CONSTANT ':' statement
    | DEFAULT ':' statement
    ;

/* ═══════════════════════════════════════════════════
 *  Assignment 2: if-else and do-while with AST + ICG
 *  Productions:
 *    S -> do {S} while (C); S
 *       | if (C) {S} else {S} S
 *    C -> T_ID rel T_ID
 *    rel -> < | > | <= | >= | == | !=
 * ═══════════════════════════════════════════════════ */

/* NOTE: The Assignment 2 ctrl-flow constructs are accessible
   as regular statements via the ctrl_statement rule below.
   They build a complete AST for the entire construct and
   generate IC with labels and jumps. */

ctrl_statement
    : DO '{' ctrl_stmt_list '}' WHILE '(' ctrl_condition ')' ';' ctrl_stmt_list {
        ASTNode *do_node = ast_make_do_while($3, $7);
        ASTNode *full;
        if ($10) {
            full = ast_make_stmtlist(do_node, $10);
        } else {
            full = do_node;
        }
        printf("\n=== Assignment 2: do-while AST ===\n");
        printf("AST:\n");
        ast_print_tree(full, "  ", 0);
        printf("Postorder: ");
        ast_print_postorder(full);
        printf("\n");

        printf("\n=== Assignment 2: do-while IC ===\n");
        icg_generate(full);

        ast_free(full);
        $$ = NULL;
      }
    | IF '(' ctrl_condition ')' '{' ctrl_stmt_list '}' ELSE '{' ctrl_stmt_list '}' ctrl_stmt_list {
        ASTNode *if_node = ast_make_if($3, $6, $10);
        ASTNode *full;
        if ($12) {
            full = ast_make_stmtlist(if_node, $12);
        } else {
            full = if_node;
        }
        printf("\n=== Assignment 2: if-else AST ===\n");
        printf("AST:\n");
        ast_print_tree(full, "  ", 0);
        printf("Postorder: ");
        ast_print_postorder(full);
        printf("\n");

        printf("\n=== Assignment 2: if-else IC ===\n");
        icg_generate(full);

        ast_free(full);
        $$ = NULL;
      }
    ;

ctrl_stmt_list
    : /* empty */               { $$ = NULL; }
    | ctrl_stmt_list expression ';' {
        ASTNode *expr = $2;
        if ($1 == NULL) {
            $$ = expr;
        } else {
            $$ = ast_make_stmtlist($1, expr);
        }
      }
    | ctrl_stmt_list ctrl_statement {
        if ($1 == NULL) {
            $$ = $2;
        } else if ($2 == NULL) {
            $$ = $1;
        } else {
            $$ = ast_make_stmtlist($1, $2);
        }
      }
    | ctrl_stmt_list declaration ';' {
        $$ = $1;  /* declarations don't produce AST nodes here */
      }
    ;

ctrl_condition
    : IDENTIFIER '<' IDENTIFIER {
        ASTNode *l = ast_make_id($1);
        ASTNode *r = ast_make_id($3);
        $$ = ast_make_relop("<", l, r);
        free($1); free($3);
      }
    | IDENTIFIER '>' IDENTIFIER {
        ASTNode *l = ast_make_id($1);
        ASTNode *r = ast_make_id($3);
        $$ = ast_make_relop(">", l, r);
        free($1); free($3);
      }
    | IDENTIFIER LE_OP IDENTIFIER {
        ASTNode *l = ast_make_id($1);
        ASTNode *r = ast_make_id($3);
        $$ = ast_make_relop("<=", l, r);
        free($1); free($3);
      }
    | IDENTIFIER GE_OP IDENTIFIER {
        ASTNode *l = ast_make_id($1);
        ASTNode *r = ast_make_id($3);
        $$ = ast_make_relop(">=", l, r);
        free($1); free($3);
      }
    | IDENTIFIER EQ_OP IDENTIFIER {
        ASTNode *l = ast_make_id($1);
        ASTNode *r = ast_make_id($3);
        $$ = ast_make_relop("==", l, r);
        free($1); free($3);
      }
    | IDENTIFIER NE_OP IDENTIFIER {
        ASTNode *l = ast_make_id($1);
        ASTNode *r = ast_make_id($3);
        $$ = ast_make_relop("!=", l, r);
        free($1); free($3);
      }
    ;

/* ═══════════════════════════════════════════════════
 *  Expressions  (build AST nodes)
 * ═══════════════════════════════════════════════════ */

expression
    : assignment_expression                         { $$ = $1; }
    | expression ',' assignment_expression          {
        /* Comma operator: evaluate left, return right */
        if ($1) {
            ast_evaluate($1);
            printf("Postorder: ");
            ast_print_postorder($1);
            printf("\n");
            ast_free($1);
        }
        $$ = $3;
      }
    ;

assignment_expression
    : logical_or_expression                        { $$ = $1; }
    | IDENTIFIER '=' assignment_expression         {
        /* Check if variable was declared (PE4) */
        Symbol *sym = symtab_lookup_any($1);
        if (!sym) {
            fprintf(stderr, "Error at line %d: variable '%s' not declared\n",
                    @1.first_line, $1);
            semantic_errors++;
        } else {
            symtab_add_use(sym, @1.first_line, @1.first_column, current_filename);
        }
        $$ = ast_make_assign($1, $3);
        free($1);
      }
    ;

logical_or_expression
    : logical_and_expression                       { $$ = $1; }
    | logical_or_expression OR_OP logical_and_expression {
        $$ = ast_make_binop('|', $1, $3);
      }
    ;

logical_and_expression
    : equality_expression                          { $$ = $1; }
    | logical_and_expression AND_OP equality_expression {
        $$ = ast_make_binop('&', $1, $3);
      }
    ;

equality_expression
    : relational_expression                        { $$ = $1; }
    | equality_expression EQ_OP relational_expression {
        $$ = ast_make_binop('e', $1, $3);
      }
    | equality_expression NE_OP relational_expression {
        $$ = ast_make_binop('n', $1, $3);
      }
    ;

relational_expression
    : additive_expression                          { $$ = $1; }
    | relational_expression '<' additive_expression {
        $$ = ast_make_binop('<', $1, $3);
      }
    | relational_expression '>' additive_expression {
        $$ = ast_make_binop('>', $1, $3);
      }
    | relational_expression LE_OP additive_expression {
        $$ = ast_make_binop('l', $1, $3);
      }
    | relational_expression GE_OP additive_expression {
        $$ = ast_make_binop('g', $1, $3);
      }
    ;

additive_expression
    : multiplicative_expression                    { $$ = $1; }
    | additive_expression '+' multiplicative_expression {
        $$ = ast_make_binop('+', $1, $3);
      }
    | additive_expression '-' multiplicative_expression {
        $$ = ast_make_binop('-', $1, $3);
      }
    ;

multiplicative_expression
    : unary_expression                             { $$ = $1; }
    | multiplicative_expression '*' unary_expression {
        $$ = ast_make_binop('*', $1, $3);
      }
    | multiplicative_expression '/' unary_expression {
        $$ = ast_make_binop('/', $1, $3);
      }
    | multiplicative_expression '%' unary_expression {
        $$ = ast_make_binop('%', $1, $3);
      }
    ;

unary_expression
    : postfix_expression                           { $$ = $1; }
    | '-' unary_expression %prec UMINUS            { $$ = ast_make_unary('-', $2); }
    | '!' unary_expression                         { $$ = ast_make_unary('!', $2); }
    | INC_OP IDENTIFIER {
        Symbol *sym = symtab_lookup_any($2);
        if (!sym) {
            fprintf(stderr, "Error at line %d: variable '%s' not declared\n",
                    @2.first_line, $2);
            semantic_errors++;
        }
        $$ = ast_make_id($2);
        free($2);
      }
    | DEC_OP IDENTIFIER {
        Symbol *sym = symtab_lookup_any($2);
        if (!sym) {
            fprintf(stderr, "Error at line %d: variable '%s' not declared\n",
                    @2.first_line, $2);
            semantic_errors++;
        }
        $$ = ast_make_id($2);
        free($2);
      }
    ;

postfix_expression
    : primary_expression                           { $$ = $1; }
    | postfix_expression INC_OP                    { $$ = $1; }
    | postfix_expression DEC_OP                    { $$ = $1; }
    ;

primary_expression
    : IDENTIFIER {
        Symbol *sym = symtab_lookup_any($1);
        if (!sym) {
            fprintf(stderr, "Error at line %d: variable '%s' not declared\n",
                    @1.first_line, $1);
            semantic_errors++;
        } else {
            symtab_add_use(sym, @1.first_line, @1.first_column, current_filename);
        }
        $$ = ast_make_id($1);
        free($1);
      }
    | INTEGER_CONSTANT                             { $$ = ast_make_num((double)$1); }
    | FLOAT_CONSTANT                               { $$ = ast_make_num($1); }
    | CHARACTER_CONSTANT                           { $$ = ast_make_num((double)$1); }
    | '(' expression ')'                           { $$ = $2; }
    ;

%%

/* ═══════════════════════════════════════════════════
 *  Error handler
 * ═══════════════════════════════════════════════════ */

void yyerror(const char *msg) {
    fprintf(stderr, "Syntax error at line %d, col %d: %s\n",
            yylloc.first_line, yylloc.first_column, msg);
}

/* ═══════════════════════════════════════════════════
 *  Main
 * ═══════════════════════════════════════════════════ */

int main(int argc, char **argv) {
    int result;

    if (argc > 2) {
        fprintf(stderr, "Usage: %s [input-file]\n", argv[0]);
        return 1;
    }

    symtab_init();
    icg_init();

    if (argc == 2) {
        current_filename = argv[1];
        yyin = fopen(argv[1], "r");
        if (!yyin) {
            perror(argv[1]);
            return 1;
        }
    }

    printf("=== PE5 + PE6: AST, Postorder & ICG ===\n");
    result = yyparse();

    if (result == 0 && semantic_errors == 0) {
        printf("\nSyntax valid. No semantic errors.\n");
    } else if (result == 0) {
        printf("\nSyntax valid, but %d semantic error(s) detected.\n", semantic_errors);
    } else {
        printf("\nParsing failed.\n");
    }

    /* Print the final IC table */
    icg_print();

    /* PE3: Print the complete symbol table */
    printf("\n=== PE3: Symbol Table ===");
    symtab_print();

    if (yyin && yyin != stdin)
        fclose(yyin);

    return (result == 0 && semantic_errors == 0) ? 0 : 1;
}
