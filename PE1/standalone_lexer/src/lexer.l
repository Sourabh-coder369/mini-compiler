%{
#include <stdio.h>

extern int yylineno;
extern char *yytext;

int lexical_errors = 0;

static void print_token(const char *type) {
    printf("%-22s %s\n", type, yytext);
}

static void report_lex_error(const char *message) {
    fprintf(stderr, "LEXICAL_ERROR at line %d: %s near `%s`\n", yylineno, message, yytext);
    lexical_errors++;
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
STRING_PREFIX   (u8|u|U|L)?
CHAR_PREFIX     (u|U|L)?
DEC_FLOAT       (({DIGIT}+\.{DIGIT}*)|({DIGIT}*\.{DIGIT}+))({EXPONENT})?[fFlL]?
SCI_FLOAT       {DIGIT}+{EXPONENT}[fFlL]?
HEX_FLOAT       0[xX]([0-9A-Fa-f]+\.[0-9A-Fa-f]*|[0-9A-Fa-f]*\.[0-9A-Fa-f]+|[0-9A-Fa-f]+){P_EXPONENT}[fFlL]?
HEX_INT         0[xX][0-9A-Fa-f]+{INT_SUFFIX}
OCT_INT         0[0-7]*{INT_SUFFIX}
DEC_INT         [1-9]{DIGIT}*{INT_SUFFIX}
STRING_TEXT     ([^\"\\\n]|{ESCAPE})*
CHAR_TEXT       ([^'\\\n]|{ESCAPE})+
WS              [ \t\r\f\v]+

%%

"//"[^\n]*                             ;

"/*"                                   BEGIN(COMMENT);
<COMMENT>"*/"                          BEGIN(INITIAL);
<COMMENT>\n                            ;
<COMMENT>.                             ;
<COMMENT><<EOF>>                       { fprintf(stderr, "LEXICAL_ERROR at line %d: Unterminated block comment\n", yylineno); lexical_errors++; return 0; }

"*/"                                   { report_lex_error("Stray block comment terminator"); }

"auto"                                  { print_token("KEYWORD"); }
"break"                                 { print_token("KEYWORD"); }
"case"                                  { print_token("KEYWORD"); }
"char"                                  { print_token("KEYWORD"); }
"const"                                 { print_token("KEYWORD"); }
"continue"                              { print_token("KEYWORD"); }
"default"                               { print_token("KEYWORD"); }
"do"                                    { print_token("KEYWORD"); }
"double"                                { print_token("KEYWORD"); }
"else"                                  { print_token("KEYWORD"); }
"enum"                                  { print_token("KEYWORD"); }
"extern"                                { print_token("KEYWORD"); }
"float"                                 { print_token("KEYWORD"); }
"for"                                   { print_token("KEYWORD"); }
"goto"                                  { print_token("KEYWORD"); }
"if"                                    { print_token("KEYWORD"); }
"inline"                                { print_token("KEYWORD"); }
"int"                                   { print_token("KEYWORD"); }
"long"                                  { print_token("KEYWORD"); }
"register"                              { print_token("KEYWORD"); }
"restrict"                              { print_token("KEYWORD"); }
"return"                                { print_token("KEYWORD"); }
"short"                                 { print_token("KEYWORD"); }
"signed"                                { print_token("KEYWORD"); }
"sizeof"                                { print_token("KEYWORD"); }
"static"                                { print_token("KEYWORD"); }
"struct"                                { print_token("KEYWORD"); }
"switch"                                { print_token("KEYWORD"); }
"typedef"                               { print_token("KEYWORD"); }
"union"                                 { print_token("KEYWORD"); }
"unsigned"                              { print_token("KEYWORD"); }
"void"                                  { print_token("KEYWORD"); }
"volatile"                              { print_token("KEYWORD"); }
"while"                                 { print_token("KEYWORD"); }
"_Alignas"                              { print_token("KEYWORD"); }
"_Alignof"                              { print_token("KEYWORD"); }
"_Atomic"                               { print_token("KEYWORD"); }
"_Bool"                                 { print_token("KEYWORD"); }
"_Complex"                              { print_token("KEYWORD"); }
"_Generic"                              { print_token("KEYWORD"); }
"_Imaginary"                            { print_token("KEYWORD"); }
"_Noreturn"                             { print_token("KEYWORD"); }
"_Static_assert"                        { print_token("KEYWORD"); }
"_Thread_local"                         { print_token("KEYWORD"); }

{ID_START}{ID_CHAR}*                   { print_token("IDENTIFIER"); }

0[xX]([0-9A-Fa-f]+\.[0-9A-Fa-f]*|[0-9A-Fa-f]*\.[0-9A-Fa-f]+|[0-9A-Fa-f]+){P_EXPONENT}[fFlL]? { print_token("FLOAT_CONSTANT"); }
{DIGIT}+"."{DIGIT}*({EXPONENT})?[fFlL]? { print_token("FLOAT_CONSTANT"); }
"."{DIGIT}+({EXPONENT})?[fFlL]?       { print_token("FLOAT_CONSTANT"); }
{DIGIT}+{EXPONENT}[fFlL]?             { print_token("FLOAT_CONSTANT"); }
{HEX_INT}                              { print_token("INTEGER_CONSTANT"); }
{OCT_INT}                              { print_token("INTEGER_CONSTANT"); }
{DEC_INT}                              { print_token("INTEGER_CONSTANT"); }

{CHAR_PREFIX}\'{CHAR_TEXT}\'           { print_token("CHARACTER_CONSTANT"); }
{STRING_PREFIX}\"{STRING_TEXT}\"       { print_token("STRING_LITERAL"); }

{CHAR_PREFIX}\'([^'\\\n]|{ESCAPE})*\n  { report_lex_error("Unterminated character literal"); }
{STRING_PREFIX}\"([^\"\\\n]|{ESCAPE})*\n { report_lex_error("Unterminated string literal"); }

"..."                                  { print_token("PUNCTUATOR"); }
"##"                                   { print_token("PUNCTUATOR"); }
"#"                                    { print_token("PUNCTUATOR"); }

">>="|"<<="|"+="|"-="|"*="|"/="|"%="|"&="|"^="|"|=" { print_token("OPERATOR"); }
"->"|"++"|"--"|"<<"|">>"|"<="|">="|"=="|"!="|"&&"|"||" { print_token("OPERATOR"); }
[+\-*/%=&|^~!<>?:]                     { print_token("OPERATOR"); }

[\[\]\(\)\{\},;\.]                     { print_token("PUNCTUATOR"); }

{WS}                                   ;
\n                                     ;

.                                      { report_lex_error("Unknown token"); }
<<EOF>>                                { return 0; }
