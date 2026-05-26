# PE2: Lexer + Parser Syntax Validator

This folder contains the PE2 lexer-parser implementation promoted from
PE1/lexer_parser into its own top-level PE folder, following the same layout
style as the other PE directories.

## What it does

- Uses Flex and Bison to parse a simplified C subset.
- Validates declarations, expressions, and core control statements.
- Prints syntax success/failure and a lexer-collected symbol table.

## Assignment 1 Coverage

PE2 now covers the Assignment-1 constructs below:

- `for` loops including comma expressions in init/update
	Example: `for(i=0, j=0; i<p&&j<q; i++, j++)`
- `while` statements
- `switch` with `case`, `default`, and `break`
- Variable declarations with mixed initialization
	Example: `int a=5, b, c, d=10;`
- Array declarations including multidimensional and mixed declarators
	Examples: `int a[15];`, `int a[10][10];`, `int a[1][2][3][4];`, `int a[4][4], b[5];`

Note: empty declarator dimensions like `int a[];` are treated as syntax errors in PE2.

## Folder Layout

```text
PE2/
|-- build.bat
|-- parser.exe
|-- src/
|   |-- parser.y
|   `-- parser_lexer.l
|-- generated/
|   |-- parser.tab.c
|   |-- parser.tab.h
|   |-- parser.lex.c
|   `-- parser.output
`-- samples/
	|-- sample.c
	`-- test_assign1.c
```

## Build

```bat
build.bat
```

Requires MinGW (gcc), Flex, and Bison.

## Run

```bat
parser.exe samples\sample.c
parser.exe samples\test_assign1.c
```

If no filename is given, input is read from stdin.
