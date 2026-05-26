%{
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#include "symbol_table.h"
#include "parser.tab.h"

/* Track column for PE3 def-location */
int yycolumn = 1;

#define YY_USER_ACTION \
    yylloc.first_line   = yylineno; \
    yylloc.first_column = yycolumn; \
    yylloc.last_line    = yylineno; \
    yylloc.last_column  = yycolumn + (int)yyleng - 1; \
    yycolumn += (int)yyleng;

extern const char *current_filename;
%}

%option noyywrap yylineno nodefault noinput nounput

%x COMMENT

DIGIT       [0-9]
ID_START    [A-Za-z_]
ID_CHAR     [A-Za-z0-9_]
EXPONENT    [eE][+-]?{DIGIT}+
WS          [ \t\r\f\v]+

%%

 /* ── Comments ────────────────────────────── */
"//"[^\n]*                              ;
"/*"                                    BEGIN(COMMENT);
<COMMENT>"*/"                           BEGIN(INITIAL);
<COMMENT>\n                             { yycolumn = 1; }
<COMMENT>.                              ;
<COMMENT><<EOF>>                        { fprintf(stderr, "Error: unterminated comment\n"); return 0; }

 /* ── Preprocessor (skip) ─────────────────── */
^[ \t]*#[^\n]*                          ;

 /* ── Storage-class specifiers ────────────── */
"auto"                                  { return AUTO; }
"static"                                { return STATIC; }
"extern"                                { return EXTERN; }
"register"                              { return REGISTER; }

 /* ── Type specifiers ─────────────────────── */
"void"                                  { return VOID; }
"int"                                   { return INT; }
"float"                                 { return FLOAT; }
"char"                                  { return CHAR; }
"double"                                { return DOUBLE; }

 /* ── Aggregate / user-defined type keywords ─ */
"struct"                                { return STRUCT; }
"union"                                 { return UNION; }
"enum"                                  { return ENUM; }
"typedef"                               { return TYPEDEF; }

 /* ── Control keywords ────────────────────── */
"if"                                    { return IF; }
"else"                                  { return ELSE; }
"while"                                 { return WHILE; }
"for"                                   { return FOR; }
"do"                                    { return DO; }
"switch"                                { return SWITCH; }
"case"                                  { return CASE; }
"default"                               { return DEFAULT; }
"break"                                 { return BREAK; }
"continue"                              { return CONTINUE; }
"return"                                { return RETURN; }

 /* ── Identifiers ─────────────────────────── */
{ID_START}{ID_CHAR}*                    { yylval.sval = strdup(yytext); return IDENTIFIER; }

 /* ── Numeric constants ───────────────────── */
{DIGIT}+"."{DIGIT}*({EXPONENT})?[fFlL]? { yylval.dval = atof(yytext); return FLOAT_CONSTANT; }
"."{DIGIT}+({EXPONENT})?[fFlL]?         { yylval.dval = atof(yytext); return FLOAT_CONSTANT; }
{DIGIT}+{EXPONENT}[fFlL]?              { yylval.dval = atof(yytext); return FLOAT_CONSTANT; }
0[xX][0-9A-Fa-f]+                      { yylval.ival = (int)strtol(yytext, NULL, 16); return INTEGER_CONSTANT; }
0[0-7]*                                { yylval.ival = (int)strtol(yytext, NULL, 8);  return INTEGER_CONSTANT; }
[1-9]{DIGIT}*                          { yylval.ival = atoi(yytext);                  return INTEGER_CONSTANT; }

 /* ── Character constant ──────────────────── */
'(\\.|[^'\\])'                          { yylval.ival = yytext[1]; return CHARACTER_CONSTANT; }

 /* ── Multi-char operators ────────────────── */
"++"                                    { return INC_OP; }
"--"                                    { return DEC_OP; }
"<="                                    { return LE_OP; }
">="                                    { return GE_OP; }
"=="                                    { return EQ_OP; }
"!="                                    { return NE_OP; }
"&&"                                    { return AND_OP; }
"||"                                    { return OR_OP; }

 /* ── Single-char tokens ──────────────────── */
[(){}[\],;:+\-*/%=&!<>]                { return (unsigned char)yytext[0]; }

 /* ── Whitespace ──────────────────────────── */
\n                                      { yycolumn = 1; }
{WS}                                    ;

 /* ── Catch-all ───────────────────────────── */
.                                       { fprintf(stderr, "Lexical error at line %d col %d: '%s'\n",
                                                  yylineno, yycolumn-1, yytext); }

%%
