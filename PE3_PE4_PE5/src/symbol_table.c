/*
 * symbol_table.c  –  Symbol table + AST implementation
 * PE3: symbol table with full metadata
 * PE4: expression evaluation via AST
 * PE5: AST construction and postorder traversal
 */
#include "symbol_table.h"

/* ═══════════════════════════════════════════════════════════════════
 *  Internal state
 * ═══════════════════════════════════════════════════════════════════ */

static Symbol table[MAX_SYMBOLS];
static int    sym_count = 0;
static int    current_scope = 0;

/* ═══════════════════════════════════════════════════════════════════
 *  Scope helpers
 * ═══════════════════════════════════════════════════════════════════ */

void scope_enter(void) { ++current_scope; }
void scope_exit(void)  { if (current_scope > 0) --current_scope; }
int  scope_current(void) { return current_scope; }

/* ═══════════════════════════════════════════════════════════════════
 *  String conversions
 * ═══════════════════════════════════════════════════════════════════ */

const char *kind_to_str(SymbolKind k) {
    switch (k) {
        case KIND_VARIABLE:    return "variable";
        case KIND_FUNCTION:    return "function";
        case KIND_PARAMETER:   return "parameter";
        case KIND_TYPEDEF:     return "typedef";
        case KIND_ENUM_CONST:  return "enum-const";
        case KIND_STRUCT_TAG:  return "struct-tag";
        case KIND_UNION_TAG:   return "union-tag";
    }
    return "unknown";
}

const char *base_type_to_str(BaseType bt) {
    switch (bt) {
        case TYPE_VOID:    return "void";
        case TYPE_INT:     return "int";
        case TYPE_FLOAT:   return "float";
        case TYPE_CHAR:    return "char";
        case TYPE_DOUBLE:  return "double";
        case TYPE_STRUCT:  return "struct";
        case TYPE_UNION:   return "union";
        case TYPE_ENUM:    return "enum";
        case TYPE_UNKNOWN: return "unknown";
    }
    return "unknown";
}

const char *storage_class_to_str(StorageClass sc) {
    switch (sc) {
        case SC_NONE:     return "none";
        case SC_AUTO:     return "auto";
        case SC_STATIC:   return "static";
        case SC_EXTERN:   return "extern";
        case SC_REGISTER: return "register";
    }
    return "none";
}

int base_type_size(BaseType bt) {
    switch (bt) {
        case TYPE_INT:     return 4;
        case TYPE_FLOAT:   return 4;
        case TYPE_CHAR:    return 1;
        case TYPE_DOUBLE:  return 8;
        case TYPE_VOID:    return 0;
        default:           return 0;
    }
}

/* ═══════════════════════════════════════════════════════════════════
 *  Symbol table core
 * ═══════════════════════════════════════════════════════════════════ */

void symtab_init(void) {
    sym_count = 0;
    current_scope = 0;
    memset(table, 0, sizeof(table));
}

/* Lookup in the CURRENT scope only */
Symbol *symtab_lookup(const char *name, int scope) {
    int i;
    for (i = sym_count - 1; i >= 0; --i) {
        if (table[i].scope_level == scope &&
            strcmp(table[i].name, name) == 0)
            return &table[i];
    }
    return NULL;
}

/* Lookup in any visible scope (innermost first) */
Symbol *symtab_lookup_any(const char *name) {
    int i;
    for (i = sym_count - 1; i >= 0; --i) {
        if (strcmp(table[i].name, name) == 0)
            return &table[i];
    }
    return NULL;
}

Symbol *symtab_insert(const char *name, SymbolKind kind, BaseType base,
                      StorageClass sc, int scope, int line, int col,
                      const char *file) {
    Symbol *sym;
    int     sz;
    if (sym_count >= MAX_SYMBOLS) {
        fprintf(stderr, "Error: symbol table full\n");
        return NULL;
    }
    sym = &table[sym_count++];
    memset(sym, 0, sizeof(*sym));
    snprintf(sym->name, MAX_NAME_LEN, "%s", name);
    sym->kind = kind;
    sym->type_info.base = base;
    sym->storage_class = sc;
    sym->scope_level = scope;
    sym->def_loc.line = line;
    sym->def_loc.column = col;
    if (file)
        snprintf(sym->def_loc.file, MAX_NAME_LEN, "%s", file);
    else
        snprintf(sym->def_loc.file, MAX_NAME_LEN, "<stdin>");

    /* Compute size */
    sz = base_type_size(base);
    sym->size = sz;

    sym->has_value = 0;
    sym->value = 0.0;
    return sym;
}

void symtab_add_use(Symbol *sym, int line, int col, const char *file) {
    if (!sym || sym->use_count >= MAX_USE_SITES) return;
    sym->use_sites[sym->use_count].line = line;
    sym->use_sites[sym->use_count].column = col;
    if (file)
        snprintf(sym->use_sites[sym->use_count].file, MAX_NAME_LEN, "%s", file);
    sym->use_count++;
}

void symtab_set_value(Symbol *sym, double val) {
    if (!sym) return;
    sym->has_value = 1;
    sym->value = val;
}

int symtab_count(void) { return sym_count; }

/* ═══════════════════════════════════════════════════════════════════
 *  Pretty-print the symbol table (PE3 output)
 * ═══════════════════════════════════════════════════════════════════ */

void symtab_print(void) {
    int i, j;
    printf("\n");
    printf("+----------------+--------------+----------+----------+------+-------+-------------------+---------------------+\n");
    printf("|                                          SYMBOL TABLE                                                        |\n");
    printf("+----------------+--------------+----------+----------+------+-------+-------------------+---------------------+\n");
    printf("| %-14s | %-12s | %-8s | %-8s | %-4s | %-5s | %-17s | %-19s |\n",
           "Name", "Kind", "Type", "Storage", "Size", "Scope", "Def Location", "Value");
    printf("+----------------+--------------+----------+----------+------+-------+-------------------+---------------------+\n");

    for (i = 0; i < sym_count; ++i) {
        Symbol *s = &table[i];
        char type_str[64];
        char loc_str[64];
        char val_str[32];

        /* Build type string with pointer info */
        snprintf(type_str, sizeof(type_str), "%s", base_type_to_str(s->type_info.base));
        for (j = 0; j < s->type_info.pointer_depth; ++j)
            strncat(type_str, "*", sizeof(type_str) - strlen(type_str) - 1);
        /* Add array dimensions */
        for (j = 0; j < s->type_info.array_dims; ++j) {
            char dim[16];
            snprintf(dim, sizeof(dim), "[%d]", s->type_info.array_sizes[j]);
            strncat(type_str, dim, sizeof(type_str) - strlen(type_str) - 1);
        }

        snprintf(loc_str, sizeof(loc_str), "L%d:C%d", s->def_loc.line, s->def_loc.column);

        if (s->has_value) {
            /* Show as integer if it's a whole number */
            if (s->value == (int)s->value)
                snprintf(val_str, sizeof(val_str), "%d", (int)s->value);
            else
                snprintf(val_str, sizeof(val_str), "%.4g", s->value);
        } else {
            snprintf(val_str, sizeof(val_str), "(null)");
        }

        printf("| %-14s | %-12s | %-8s | %-8s | %-4d | %-5d | %-17s | %-19s |\n",
               s->name,
               kind_to_str(s->kind),
               type_str,
               storage_class_to_str(s->storage_class),
               s->size,
               s->scope_level,
               loc_str,
               val_str);
    }
    printf("+----------------+--------------+----------+----------+------+-------+-------------------+---------------------+\n");

    /* Print use-sites if any */
    for (i = 0; i < sym_count; ++i) {
        Symbol *s = &table[i];
        if (s->use_count > 0) {
            printf("  Use-sites for '%s': ", s->name);
            for (j = 0; j < s->use_count; ++j)
                printf("L%d:C%d ", s->use_sites[j].line, s->use_sites[j].column);
            printf("\n");
        }
    }
    printf("\n");
}


/* ═══════════════════════════════════════════════════════════════════
 *  AST construction (PE5)
 * ═══════════════════════════════════════════════════════════════════ */

static ASTNode *ast_alloc(void) {
    ASTNode *n = (ASTNode *)calloc(1, sizeof(ASTNode));
    if (!n) {
        fprintf(stderr, "Error: out of memory for AST node\n");
        exit(1);
    }
    return n;
}

ASTNode *ast_make_num(double val) {
    ASTNode *n = ast_alloc();
    n->type = AST_NUM;
    n->num_val = val;
    return n;
}

ASTNode *ast_make_id(const char *name) {
    ASTNode *n = ast_alloc();
    n->type = AST_ID;
    snprintf(n->name, MAX_NAME_LEN, "%s", name);
    return n;
}

ASTNode *ast_make_binop(char op, ASTNode *left, ASTNode *right) {
    ASTNode *n = ast_alloc();
    n->type = AST_BINOP;
    n->op = op;
    n->left = left;
    n->right = right;
    return n;
}

ASTNode *ast_make_unary(char op, ASTNode *operand) {
    ASTNode *n = ast_alloc();
    n->type = AST_UNARYOP;
    n->op = op;
    n->left = operand;
    return n;
}

ASTNode *ast_make_assign(const char *name, ASTNode *rhs) {
    ASTNode *n = ast_alloc();
    n->type = AST_ASSIGN;
    snprintf(n->name, MAX_NAME_LEN, "%s", name);
    n->left = ast_make_id(name);
    n->right = rhs;
    return n;
}

/* ═══════════════════════════════════════════════════════════════════
 *  AST postorder traversal (PE5 output)
 * ═══════════════════════════════════════════════════════════════════ */

void ast_print_postorder(ASTNode *node) {
    if (!node) return;
    switch (node->type) {
        case AST_NUM:
            if (node->num_val == (int)node->num_val)
                printf("%d ", (int)node->num_val);
            else
                printf("%g ", node->num_val);
            break;
        case AST_ID:
            printf("%s ", node->name);
            break;
        case AST_BINOP:
            ast_print_postorder(node->left);
            ast_print_postorder(node->right);
            printf("%c ", node->op);
            break;
        case AST_UNARYOP:
            ast_print_postorder(node->left);
            printf("neg ");
            break;
        case AST_ASSIGN:
            ast_print_postorder(node->right);
            printf("%s = ", node->name);
            break;
    }
}

/* ===================================================================
 *  AST visual tree printer (PE5 -- shows tree in terminal)
 * =================================================================== */

/* Helper: get a label string for an AST node */
static void ast_node_label(ASTNode *node, char *buf, int bufsize) {
    if (!node) {
        snprintf(buf, bufsize, "(null)");
        return;
    }
    switch (node->type) {
        case AST_NUM:
            if (node->num_val == (int)node->num_val)
                snprintf(buf, bufsize, "%d", (int)node->num_val);
            else
                snprintf(buf, bufsize, "%g", node->num_val);
            break;
        case AST_ID:
            snprintf(buf, bufsize, "%s", node->name);
            break;
        case AST_BINOP:
            snprintf(buf, bufsize, "%c", node->op);
            break;
        case AST_UNARYOP:
            snprintf(buf, bufsize, "neg");
            break;
        case AST_ASSIGN:
            snprintf(buf, bufsize, "=");
            break;
    }
}

/* ---- 2D buffer for visual tree ---- */
#define TB_ROWS 30
#define TB_COLS 120

static char tb[TB_ROWS][TB_COLS + 1];

static int ast_height(ASTNode *n) {
    int l, r;
    if (!n) return 0;
    l = ast_height(n->left);
    r = ast_height(n->right);
    return 1 + (l > r ? l : r);
}

static void tb_init(void) {
    int i;
    for (i = 0; i < TB_ROWS; i++) {
        memset(tb[i], ' ', TB_COLS);
        tb[i][TB_COLS] = '\0';
    }
}

static void tb_put(int row, int col, const char *s) {
    int len, start, i;
    if (row < 0 || row >= TB_ROWS) return;
    len = (int)strlen(s);
    start = col - len / 2;
    if (start < 0) start = 0;
    for (i = 0; i < len && start + i < TB_COLS; i++)
        tb[row][start + i] = s[i];
}

static int tb_fill(ASTNode *n, int row, int col, int spread) {
    char label[32];
    int ns, cr, le, re, i, c;

    if (!n || row >= TB_ROWS) return row;
    if (col < 0) col = 0;
    if (col >= TB_COLS) col = TB_COLS - 1;

    ast_node_label(n, label, sizeof(label));
    tb_put(row, col, label);

    if (!n->left && !n->right) return row + 1;

    ns = spread / 2;
    if (ns < 1) ns = 1;

    /* Two children: draw / and \ diagonals */
    if (n->left && n->right) {
        for (i = 1; i <= spread && row + i < TB_ROWS; i++) {
            c = col - i;
            if (c >= 0 && c < TB_COLS) tb[row + i][c] = '/';
            c = col + i;
            if (c >= 0 && c < TB_COLS) tb[row + i][c] = '\\';
        }
        cr = row + spread + 1;
        le = tb_fill(n->left,  cr, col - spread, ns);
        re = tb_fill(n->right, cr, col + spread, ns);
        return le > re ? le : re;
    }

    /* One child: draw | straight down */
    if (row + 1 < TB_ROWS)
        tb[row + 1][col] = '|';
    cr = row + 2;
    return tb_fill(n->left ? n->left : n->right, cr, col, ns);
}

void ast_print_tree(ASTNode *node, const char *prefix, int is_left) {
    int h, spread, center, max_row, i, j;
    (void)prefix; (void)is_left;

    h = ast_height(node);
    if (h == 0) return;

    spread = 1;
    for (i = 1; i < h; i++) spread *= 2;
    if (spread > 16) spread = 16;

    center = spread + 5;
    if (center >= TB_COLS) center = TB_COLS / 2;

    tb_init();
    max_row = tb_fill(node, 0, center, spread);

    for (i = 0; i < max_row && i < TB_ROWS; i++) {
        j = TB_COLS - 1;
        while (j >= 0 && tb[i][j] == ' ') j--;
        if (j >= 0) {
            tb[i][j + 1] = '\0';
            printf("  %s\n", tb[i]);
        }
    }
}

/* ===================================================================
 *  AST evaluation (PE4)
 * =================================================================== */

double ast_evaluate(ASTNode *node) {
    double l, r;
    Symbol *sym;

    if (!node) return 0.0;
    switch (node->type) {
        case AST_NUM:
            return node->num_val;

        case AST_ID:
            sym = symtab_lookup_any(node->name);
            if (!sym) {
                fprintf(stderr, "Error: variable '%s' not declared\n", node->name);
                return 0.0;
            }
            if (!sym->has_value) {
                fprintf(stderr, "Warning: variable '%s' used before initialisation\n", node->name);
                return 0.0;
            }
            return sym->value;

        case AST_BINOP:
            l = ast_evaluate(node->left);
            r = ast_evaluate(node->right);
            switch (node->op) {
                case '+': return l + r;
                case '-': return l - r;
                case '*': return l * r;
                case '/':
                    if (r == 0.0) {
                        fprintf(stderr, "Error: division by zero\n");
                        return 0.0;
                    }
                    return l / r;
                case '%':
                    if ((int)r == 0) {
                        fprintf(stderr, "Error: modulo by zero\n");
                        return 0.0;
                    }
                    return (int)l % (int)r;
                default:
                    fprintf(stderr, "Error: unknown operator '%c'\n", node->op);
                    return 0.0;
            }

        case AST_UNARYOP:
            l = ast_evaluate(node->left);
            if (node->op == '-') return -l;
            return l;

        case AST_ASSIGN:
            r = ast_evaluate(node->right);
            sym = symtab_lookup_any(node->name);
            if (!sym) {
                fprintf(stderr, "Error: variable '%s' not declared\n", node->name);
                return 0.0;
            }
            symtab_set_value(sym, r);
            return r;
    }
    return 0.0;
}

/* ═══════════════════════════════════════════════════════════════════
 *  AST cleanup
 * ═══════════════════════════════════════════════════════════════════ */

void ast_free(ASTNode *node) {
    if (!node) return;
    ast_free(node->left);
    ast_free(node->right);
    free(node);
}
