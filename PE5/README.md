# PE3 + PE4 + PE5: Symbol Table, Expression Evaluation & AST

A unified mini-compiler that combines three programming exercises into one
LEX/FLEX + YACC/Bison project.

## What it does

| PE  | Feature                  | Description                                              |
|-----|--------------------------|----------------------------------------------------------|
| PE3 | **Symbol Table**         | Records name, kind, type, storage class, size, scope, definition location, use-sites, and initialiser value for every identifier |
| PE4 | **Expression Evaluation**| Evaluates arithmetic expressions at parse time, updates symbol table values. Detects undeclared variables and type issues |
| PE5 | **AST + Postorder**      | Builds an Abstract Syntax Tree for every expression and prints the postorder (Reverse Polish) traversal |

## Folder Layout

```
PE3_PE4_PE5/
├── build.bat              # Build script (bison → flex → gcc)
├── minicompiler.exe       # Output executable
├── src/
│   ├── lexer.l            # Flex lexer (with column tracking)
│   ├── parser.y           # Bison parser (grammar + semantic actions)
│   ├── symbol_table.h     # Data structures (Symbol, AST, enums)
│   └── symbol_table.c     # Implementation (symtab, AST, evaluation)
├── generated/             # Auto-generated C files
└── samples/
    ├── test_pe3.c          # Global/local/static/extern/register/struct/enum/typedef
    ├── test_pe4.c          # a=5, b=8, c=9, d=a+b*c → d=77
    ├── test_pe5.c          # Postorder traversal demo
    └── test_errors.c       # Undeclared variable / type mismatch errors
```

## Build

```bat
build.bat
```

Requires: MinGW (gcc), Flex, Bison (tested with Bison 2.4.2).

## Run

```bat
minicompiler.exe samples\test_pe4.c
minicompiler.exe samples\test_pe3.c
minicompiler.exe samples\test_pe5.c
minicompiler.exe samples\test_errors.c
```

Also reads from stdin if no file is given.

## C Subset Supported

- Variable declarations: `int a = 5, b, c = 10;`
- Storage classes: `auto`, `static`, `extern`, `register`
- Types: `void`, `int`, `float`, `char`, `double`
- Functions: `int add(int a, int b) { ... }`
- Structs/unions: `struct Point { int x; int y; };`
- Enums: `enum Color { RED, GREEN = 5, BLUE };`
- Typedefs: `typedef int Integer;`
- Control: `if/else`, `while`, `do-while`, `for`, `switch/case`
- Expressions: arithmetic, relational, logical, assignment, `++`/`--`
- Nested blocks with proper scoping

## Sample Output (PE4: `d = a + b * c`)

```
=== Parsing ===
Postorder(a = ...): 5
Postorder(b = ...): 8
Postorder(c = ...): 9
Postorder: a b c * + d =
  => d = 77

Syntax valid. No semantic errors.

=== PE3: Symbol Table ===
+----------------+--------------+----------+----------+------+-------+-------------------+---------------------+
| Name           | Kind         | Type     | Storage  | Size | Scope | Def Location      | Value               |
+----------------+--------------+----------+----------+------+-------+-------------------+---------------------+
| main           | function     | int      | none     | 4    | 0     | L4:C5             | (null)              |
| a              | variable     | int      | none     | 4    | 2     | L5:C9             | 5                   |
| b              | variable     | int      | none     | 4    | 2     | L6:C9             | 8                   |
| c              | variable     | int      | none     | 4    | 2     | L7:C9             | 9                   |
| d              | variable     | int      | none     | 4    | 2     | L8:C9             | 77                  |
+----------------+--------------+----------+----------+------+-------+-------------------+---------------------+
```
