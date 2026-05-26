/*
 * symbol_table.h  –  Unified symbol table + AST + ICG definitions
 * Covers PE3 (symbol table), PE4 (expression eval), PE5 (AST postorder),
 *        PE6 (three-address IC generation)
 * Assignment 2: Extended for if-else and do-while AST + ICG
 */
#ifndef SYMBOL_TABLE_H
#define SYMBOL_TABLE_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* ──────────────────────────── Constants ──────────────────────────── */

#define MAX_SYMBOLS     1024
#define MAX_NAME_LEN    256
#define MAX_PARAMS      32
#define MAX_ARRAY_DIMS  8
#define MAX_USE_SITES   64

/* ──────────────────────────── Enumerations ───────────────────────── */

/* Kind of symbol (PE3) */
typedef enum {
    KIND_VARIABLE,
    KIND_FUNCTION,
    KIND_PARAMETER,
    KIND_TYPEDEF,
    KIND_ENUM_CONST,
    KIND_STRUCT_TAG,
    KIND_UNION_TAG
} SymbolKind;

/* Base type */
typedef enum {
    TYPE_VOID,
    TYPE_INT,
    TYPE_FLOAT,
    TYPE_CHAR,
    TYPE_DOUBLE,
    TYPE_STRUCT,
    TYPE_UNION,
    TYPE_ENUM,
    TYPE_UNKNOWN
} BaseType;

/* Storage class */
typedef enum {
    SC_NONE,
    SC_AUTO,
    SC_STATIC,
    SC_EXTERN,
    SC_REGISTER
} StorageClass;

/* ──────────────────────── Source location ────────────────────────── */

typedef struct {
    int line;
    int column;
    char file[MAX_NAME_LEN];
} SourceLoc;

/* ──────────────────────── Type information ───────────────────────── */

typedef struct {
    BaseType  base;
    int       pointer_depth;                 /* e.g. int** => 2      */
    int       array_dims;                    /* number of dimensions */
    int       array_sizes[MAX_ARRAY_DIMS];   /* size per dimension   */
    int       is_function;                   /* 1 if function type   */
    int       param_count;
    BaseType  param_types[MAX_PARAMS];
    BaseType  return_type;                   /* for functions        */
} TypeInfo;

/* ──────────────────────── Symbol entry ───────────────────────────── */

typedef struct {
    char          name[MAX_NAME_LEN];
    SymbolKind    kind;
    TypeInfo      type_info;
    StorageClass  storage_class;
    int           size;                      /* size in bytes        */
    int           scope_level;               /* 0 = global           */
    SourceLoc     def_loc;                   /* definition location  */
    SourceLoc     use_sites[MAX_USE_SITES];  /* use-sites list       */
    int           use_count;

    /* Initialiser / computed value (PE4) */
    int           has_value;                 /* 1 if value is known  */
    double        value;                     /* stored as double     */
} Symbol;

/* ──────────────────── Symbol table functions ─────────────────────── */

void   symtab_init(void);
Symbol *symtab_lookup(const char *name, int current_scope);
Symbol *symtab_lookup_any(const char *name);
Symbol *symtab_insert(const char *name, SymbolKind kind, BaseType base,
                      StorageClass sc, int scope, int line, int col,
                      const char *file);
void   symtab_add_use(Symbol *sym, int line, int col, const char *file);
void   symtab_set_value(Symbol *sym, double val);
void   symtab_print(void);
int    symtab_count(void);
int    base_type_size(BaseType bt);
const char *kind_to_str(SymbolKind k);
const char *base_type_to_str(BaseType bt);
const char *storage_class_to_str(StorageClass sc);

/* ────────────────────── Scope helpers ────────────────────────────── */

void scope_enter(void);
void scope_exit(void);
int  scope_current(void);

/* ─────────────────────── AST (PE5 + Assignment 2) ───────────────── */

typedef enum {
    AST_NUM,            /* numeric literal            */
    AST_ID,             /* identifier                 */
    AST_BINOP,          /* binary operator            */
    AST_UNARYOP,        /* unary operator             */
    AST_ASSIGN,         /* assignment                 */
    /* Assignment 2: control-flow AST nodes */
    AST_IF,             /* if-else statement          */
    AST_DO_WHILE,       /* do-while statement         */
    AST_RELOP,          /* relational operator for conditions */
    AST_STMTLIST        /* statement list (S S)       */
} ASTNodeType;

typedef struct ASTNode {
    ASTNodeType      type;
    char             op;                     /* operator character   */
    char             op_str[4];              /* multi-char op: "<=", ">=", "==", "!=" */
    double           num_val;                /* for AST_NUM          */
    char             name[MAX_NAME_LEN];     /* for AST_ID / AST_ASSIGN */
    struct ASTNode  *left;
    struct ASTNode  *right;
    struct ASTNode  *cond;                   /* condition (for IF / DO_WHILE) */
    struct ASTNode  *else_body;              /* else body (for IF)   */
} ASTNode;

ASTNode *ast_make_num(double val);
ASTNode *ast_make_id(const char *name);
ASTNode *ast_make_binop(char op, ASTNode *left, ASTNode *right);
ASTNode *ast_make_unary(char op, ASTNode *operand);
ASTNode *ast_make_assign(const char *name, ASTNode *rhs);

/* Assignment 2: new AST constructors */
ASTNode *ast_make_relop(const char *op, ASTNode *left, ASTNode *right);
ASTNode *ast_make_if(ASTNode *cond, ASTNode *then_body, ASTNode *else_body);
ASTNode *ast_make_do_while(ASTNode *body, ASTNode *cond);
ASTNode *ast_make_stmtlist(ASTNode *first, ASTNode *rest);

void     ast_print_postorder(ASTNode *node);
void     ast_print_tree(ASTNode *node, const char *prefix, int is_left);
double   ast_evaluate(ASTNode *node);        /* PE4: evaluate tree   */
void     ast_free(ASTNode *node);

/* ─────────────── Intermediate Code Generation (PE6) ─────────────── */

#define MAX_QUADS 1024

typedef struct {
    char op[8];               /* operator: +, -, *, /, %, =, neg, <, >, etc. */
    char arg1[MAX_NAME_LEN];  /* first operand                    */
    char arg2[MAX_NAME_LEN];  /* second operand (or empty)        */
    char result[MAX_NAME_LEN];/* result temporary or variable     */
} Quadruple;

void         icg_init(void);
const char  *icg_new_temp(void);          /* returns "t0","t1",... */
const char  *icg_new_label(void);         /* returns "L0","L1",... */
const char  *icg_generate(ASTNode *node); /* returns result name   */
void         icg_emit(const char *op, const char *a1, const char *a2, const char *res);
void         icg_print(void);             /* print all quadruples  */
int          icg_count(void);

#endif /* SYMBOL_TABLE_H */
