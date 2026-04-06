#include <stdio.h>

extern FILE *yyin;
extern int lexical_errors;

int yylex(void);

int main(int argc, char **argv) {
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

    yylex();

    if (yyin != NULL && yyin != stdin) {
        fclose(yyin);
    }

    if (lexical_errors == 0) {
        printf("Lexical analysis completed: no lexical errors.\n");
    } else {
        printf("Lexical analysis completed: %d lexical error(s).\n", lexical_errors);
    }

    return lexical_errors ? 1 : 0;
}
