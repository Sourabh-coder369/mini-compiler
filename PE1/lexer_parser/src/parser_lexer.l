%{
#include <stdio.h>
#include <string.h>

#include "parser.tab.h"

char last_lexeme[256] = "";

typedef struct TokenEntry {
    char lexeme[256];
    char token_name[32];
    char category[16];
    int line;
} TokenEntry;

static TokenEntry symbol_table[1024];
static int symbol_count = 0;

static const char *token_name_for(int token) {
    switch (token) {
        case IDENTIFIER: return "IDENTIFIER";
        case INTEGER_CONSTANT: return "INTEGER_CONSTANT";
        case FLOAT_CONSTANT: return "FLOAT_CONSTANT";
        case CHARACTER_CONSTANT: return "CHARACTER_CONSTANT";
        case INVALID_TOKEN: return "INVALID_TOKEN";
        case INT: return "INT";
        case FLOAT: return "FLOAT";
        case CHAR: return "CHAR";
        case DOUBLE: return "DOUBLE";
        case IF: return "IF";
        case ELSE: return "ELSE";
        case DO: return "DO";
        case WHILE: return "WHILE";
        case FOR: return "FOR";
        case SWITCH: return "SWITCH";
        case CASE: return "CASE";
        case DEFAULT: return "DEFAULT";
        case BREAK: return "BREAK";
        case INC_OP: return "INC_OP";
        case DEC_OP: return "DEC_OP";
        case LE_OP: return "LE_OP";
        case GE_OP: return "GE_OP";
        case EQ_OP: return "EQ_OP";
        case NE_OP: return "NE_OP";
        case AND_OP: return "AND_OP";
        case OR_OP: return "OR_OP";
        case '(': return "LPAREN";
        case ')': return "RPAREN";
        case '{': return "LBRACE";
        case '}': return "RBRACE";
        case '[': return "LBRACKET";
        case ']': return "RBRACKET";
        case ',': return "COMMA";
        case ';': return "SEMICOLON";
        case ':': return "COLON";
        case '+': return "PLUS";
        case '-': return "MINUS";
        case '*': return "STAR";
        case '/': return "SLASH";
        case '%': return "PERCENT";
        case '=': return "ASSIGN";
        case '!': return "NOT";
        case '<': return "LT";
        case '>': return "GT";
        case '&': return "AMPERSAND";
        default: return "UNKNOWN";
    }
}

static const char *category_for(int token) {
    switch (token) {
        case IDENTIFIER:
            return "IDENTIFIER";
        case INTEGER_CONSTANT:
        case FLOAT_CONSTANT:
        case CHARACTER_CONSTANT:
            return "CONSTANT";
        case INVALID_TOKEN:
            return "INVALID";
        case INT:
        case FLOAT:
        case CHAR:
        case DOUBLE:
        case IF:
        case ELSE:
        case DO:
        case WHILE:
        case FOR:
        case SWITCH:
        case CASE:
        case DEFAULT:
        case BREAK:
            return "KEYWORD";
        case INC_OP:
        case DEC_OP:
        case LE_OP:
        case GE_OP:
        case EQ_OP:
        case NE_OP:
        case AND_OP:
        case OR_OP:
        case '+':
        case '-':
        case '*':
        case '/':
        case '%':
        case '=':
        case '!':
        case '<':
        case '>':
        case '&':
            return "OPERATOR";
        case '(':
        case ')':
        case '{':
        case '}':
        case '[':
        case ']':
        case ',':
        case ';':
        case ':':
            return "PUNCTUATOR";
        default:
            return "OTHER";
    }
}

static void remember_lexeme(const char *text) {
    size_t length = strlen(text);

    if (length >= sizeof(last_lexeme)) {
        length = sizeof(last_lexeme) - 1;
    }

    memcpy(last_lexeme, text, length);
    last_lexeme[length] = '\0';
}

static void add_symbol(int token, const char *lexeme) {
    if (lexeme == NULL || lexeme[0] == '\0') {
        return;
    }

    if (symbol_count >= (int)(sizeof(symbol_table) / sizeof(symbol_table[0]))) {
        fprintf(stderr, "Symbol table is full. Skipping %s.\n", lexeme);
        return;
    }

    snprintf(symbol_table[symbol_count].lexeme, sizeof(symbol_table[symbol_count].lexeme), "%s", lexeme);
    snprintf(symbol_table[symbol_count].token_name, sizeof(symbol_table[symbol_count].token_name), "%s", token_name_for(token));
    snprintf(symbol_table[symbol_count].category, sizeof(symbol_table[symbol_count].category), "%s", category_for(token));
    symbol_table[symbol_count].line = yylineno;
    symbol_count++;
}

static int make_token(int token) {
    remember_lexeme(yytext);
    add_symbol(token, yytext);
    return token;
}

void print_symbol_table(void) {
    int index;

    printf("Symbol Table:\n");
    printf("%-20s %-20s %-12s %-6s\n", "Lexeme", "Token", "Category", "Line");

    for (index = 0; index < symbol_count; ++index) {
        printf(
            "%-20s %-20s %-12s %-6d\n",
            symbol_table[index].lexeme,
            symbol_table[index].token_name,
            symbol_table[index].category,
            symbol_table[index].line
        );
    }
}
%}

%option noyywrap yylineno nodefault noinput nounput

%x COMMENT

DIGIT           [0-9]
ID_START        [A-Za-z_]
ID_CHAR         [A-Za-z0-9_]
INT_SUFFIX      ([uU][lL]?|[lL][uU]?|[lL]{1,2}[uU]?|[uU][lL]{1,2})?
EXPONENT        [eE][+-]?{DIGIT}+
P_EXPONENT      [pP][+-]?{DIGIT}+
ESCAPE          \\([abfnrtv\\'"?]|[0-7]{1,3}|x[0-9A-Fa-f]+)
CHAR_PREFIX     (u|U|L)?
HEX_INT         0[xX][0-9A-Fa-f]+{INT_SUFFIX}
OCT_INT         0[0-7]*{INT_SUFFIX}
DEC_INT         [1-9]{DIGIT}*{INT_SUFFIX}
CHAR_TEXT       ([^'\\\n]|{ESCAPE})+
WS              [ \t\r\f\v]+

%%

^[ \t]*#[^\n]*                          ;
"//"[^\n]*                              ;

"/*"                                    BEGIN(COMMENT);
<COMMENT>"*/"                           BEGIN(INITIAL);
<COMMENT>\n                             ;
<COMMENT>.                              ;
<COMMENT><<EOF>>                        { return make_token(INVALID_TOKEN); }

"int"                                   { return make_token(INT); }
"float"                                 { return make_token(FLOAT); }
"char"                                  { return make_token(CHAR); }
"double"                                { return make_token(DOUBLE); }
"if"                                    { return make_token(IF); }
"else"                                  { return make_token(ELSE); }
"do"                                    { return make_token(DO); }
"while"                                 { return make_token(WHILE); }
"for"                                   { return make_token(FOR); }
"switch"                                { return make_token(SWITCH); }
"case"                                  { return make_token(CASE); }
"default"                               { return make_token(DEFAULT); }
"break"                                 { return make_token(BREAK); }

{ID_START}{ID_CHAR}*                    { return make_token(IDENTIFIER); }

0[xX]([0-9A-Fa-f]+\.[0-9A-Fa-f]*|[0-9A-Fa-f]*\.[0-9A-Fa-f]+|[0-9A-Fa-f]+){P_EXPONENT}[fFlL]? { return make_token(FLOAT_CONSTANT); }
{DIGIT}+"."{DIGIT}*({EXPONENT})?[fFlL]? { return make_token(FLOAT_CONSTANT); }
"."{DIGIT}+({EXPONENT})?[fFlL]?         { return make_token(FLOAT_CONSTANT); }
{DIGIT}+{EXPONENT}[fFlL]?               { return make_token(FLOAT_CONSTANT); }
{HEX_INT}                               { return make_token(INTEGER_CONSTANT); }
{OCT_INT}                               { return make_token(INTEGER_CONSTANT); }
{DEC_INT}                               { return make_token(INTEGER_CONSTANT); }
{CHAR_PREFIX}\'{CHAR_TEXT}\'            { return make_token(CHARACTER_CONSTANT); }

{CHAR_PREFIX}\'([^'\\\n]|{ESCAPE})*\n   { return make_token(INVALID_TOKEN); }

"++"                                    { return make_token(INC_OP); }
"--"                                    { return make_token(DEC_OP); }
"<="                                    { return make_token(LE_OP); }
">="                                    { return make_token(GE_OP); }
"=="                                    { return make_token(EQ_OP); }
"!="                                    { return make_token(NE_OP); }
"&&"                                    { return make_token(AND_OP); }
"||"                                    { return make_token(OR_OP); }

{WS}                                    ;
\n                                      ;

[\[\]\(\)\{\},;\:\+\-*/%=&!<>]          { return make_token((unsigned char) yytext[0]); }

.                                       { return make_token(INVALID_TOKEN); }

<<EOF>>                                 { remember_lexeme("EOF"); return 0; }
