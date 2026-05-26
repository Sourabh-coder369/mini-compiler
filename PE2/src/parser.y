%{
#include <stdio.h>
#include <stdlib.h>

extern int yylineno;
extern FILE *yyin;
extern char last_lexeme[256];

int yylex(void);
void yyerror(const char *message);
void print_symbol_table(void);
%}

%error-verbose

%token IDENTIFIER "identifier"
%token INTEGER_CONSTANT "integer constant"
%token FLOAT_CONSTANT "float constant"
%token CHARACTER_CONSTANT "character constant"
%token INVALID_TOKEN "invalid token"

%token INT "int"
%token FLOAT "float"
%token CHAR "char"
%token DOUBLE "double"
%token IF "if"
%token ELSE "else"
%token DO "do"
%token WHILE "while"
%token FOR "for"
%token SWITCH "switch"
%token CASE "case"
%token DEFAULT "default"
%token BREAK "break"

%token INC_OP "++"
%token DEC_OP "--"
%token LE_OP "<="
%token GE_OP ">="
%token EQ_OP "=="
%token NE_OP "!="
%token AND_OP "&&"
%token OR_OP "||"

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

program
    : compound_statement
    | main_function
    ;

main_function
    : type_specifier IDENTIFIER '(' ')' compound_statement
    ;

declaration
    : type_specifier init_declarator_list
    ;

type_specifier
    : INT
    | FLOAT
    | CHAR
    | DOUBLE
    ;

init_declarator_list
    : init_declarator
    | init_declarator_list ',' init_declarator
    ;

init_declarator
    : declarator
    | declarator '=' expression
    ;

declarator
    : IDENTIFIER array_dimension_list_opt
    ;

array_dimension_list_opt
    : /* empty */
    | array_dimension_list
    ;

array_dimension_list
    : array_dimension
    | array_dimension_list array_dimension
    ;

array_dimension
    : '[' expression ']'
    ;

statement
    : compound_statement
    | expression_statement
    | selection_statement
    | iteration_statement
    | jump_statement
    ;

compound_statement
    : '{' block_item_list_opt '}'
    ;

block_item_list_opt
    : /* empty */
    | block_item_list
    ;

block_item_list
    : block_item
    | block_item_list block_item
    ;

block_item
    : declaration ';'
    | statement
    ;

expression_statement
    : expression_opt ';'
    ;

selection_statement
    : IF '(' expression ')' statement %prec LOWER_THAN_ELSE
    | IF '(' expression ')' statement ELSE statement
    | SWITCH '(' expression ')' switch_statement
    ;

switch_statement
    : '{' switch_block_item_list_opt '}'
    ;

switch_block_item_list_opt
    : /* empty */
    | switch_block_item_list
    ;

switch_block_item_list
    : switch_block_item
    | switch_block_item_list switch_block_item
    ;

switch_block_item
    : declaration ';'
    | statement
    | switch_labeled_statement
    ;

switch_labeled_statement
    : CASE constant_expression ':' statement
    | DEFAULT ':' statement
    ;

iteration_statement
    : DO statement WHILE '(' expression ')' ';'
    | WHILE '(' expression ')' statement
    | FOR '(' expression_opt ';' expression_opt ';' expression_opt ')' statement
    ;

jump_statement
    : BREAK ';'
    ;

expression_opt
    : /* empty */
    | expression
    ;

expression
    : assignment_expression
    | expression ',' assignment_expression
    ;

assignment_expression
    : logical_or_expression
    | unary_expression '=' assignment_expression
    ;

logical_or_expression
    : logical_and_expression
    | logical_or_expression OR_OP logical_and_expression
    ;

logical_and_expression
    : equality_expression
    | logical_and_expression AND_OP equality_expression
    ;

equality_expression
    : relational_expression
    | equality_expression EQ_OP relational_expression
    | equality_expression NE_OP relational_expression
    ;

relational_expression
    : additive_expression
    | relational_expression '<' additive_expression
    | relational_expression '>' additive_expression
    | relational_expression LE_OP additive_expression
    | relational_expression GE_OP additive_expression
    ;

additive_expression
    : multiplicative_expression
    | additive_expression '+' multiplicative_expression
    | additive_expression '-' multiplicative_expression
    ;

multiplicative_expression
    : unary_expression
    | multiplicative_expression '*' unary_expression
    | multiplicative_expression '/' unary_expression
    | multiplicative_expression '%' unary_expression
    ;

unary_expression
    : postfix_expression
    | INC_OP unary_expression
    | DEC_OP unary_expression
    | '-' unary_expression %prec UMINUS
    | '!' unary_expression
    ;

postfix_expression
    : primary_expression
    | postfix_expression '[' expression ']'
    | postfix_expression INC_OP
    | postfix_expression DEC_OP
    ;

primary_expression
    : IDENTIFIER
    | constant
    | '(' expression ')'
    ;

constant
    : INTEGER_CONSTANT
    | FLOAT_CONSTANT
    | CHARACTER_CONSTANT
    ;

constant_expression
    : relational_expression
    ;

%%

void yyerror(const char *message) {
    const char *token = (last_lexeme[0] != '\0') ? last_lexeme : "EOF";
    fprintf(stderr, "Syntax error at line %d, token %s: %s\n", yylineno, token, message);
}

int main(int argc, char **argv) {
    int parse_status;

    if (argc > 2) {
        fprintf(stderr, "Usage: %s [input-file]\n", argv[0]);
        return 1;
    }

    if (argc == 2) {
        yyin = fopen(argv[1], "r");
        if (yyin == NULL) {
            perror(argv[1]);
            return 1;
        }
    }

    parse_status = yyparse();

    if (parse_status == 0) {
        printf("Syntax valid.\n");
    }

    print_symbol_table();

    if (yyin != NULL && yyin != stdin) {
        fclose(yyin);
    }

    return parse_status == 0 ? 0 : 1;
}
