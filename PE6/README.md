# PE6: Three-Address Intermediate Code Generation (ICG)
## + Assignment 2: if-else and do-while AST & ICG

A unified mini-compiler that combines PE3–PE6 and Assignment 2 into one
LEX/FLEX + YACC/Bison project.

## What it does

| PE / Assignment | Feature                  | Description                                              |
|-----------------|--------------------------|----------------------------------------------------------|
| PE3 | **Symbol Table**         | Records name, kind, type, storage class, size, scope, definition location, use-sites, and initialiser value for every identifier |
| PE4 | **Expression Evaluation**| Evaluates arithmetic expressions at parse time, updates symbol table values |
| PE5 | **AST + Postorder**      | Builds an Abstract Syntax Tree for every expression and prints the postorder (Reverse Polish) traversal |
| PE6 | **ICG (Quadruples)**     | Generates three-address intermediate code in quadruple format `(op, arg1, arg2, result)` with temporary generation |
| Asgn 2 | **if-else & do-while** | Extends PE5 AST and PE6 ICG for `if-else` and `do-while` using specified grammar productions with labels and jumps |

## Assignment 2 Grammar

```
S → do {S} while (C); S
  | if (C) {S} else {S} S

C → T_ID rel T_ID

rel → < | > | <= | >= | == | !=
```

## Folder Layout

```
PE6/
├── build.bat              # Build script (bison → flex → gcc)
├── minicompiler.exe       # Output executable
├── src/
│   ├── lexer.l            # Flex lexer
│   ├── parser.y           # Bison parser (PE5 + PE6 + Assignment 2)
│   ├── symbol_table.h     # Data structures (Symbol, AST, ICG)
│   └── symbol_table.c     # Implementation (symtab, AST, eval, ICG)
├── generated/             # Auto-generated C files
└── samples/
    ├── test_pe6.c          # Basic ICG test (d = a + b * c)
    └── test_assign2.c     # if-else and do-while ICG test
```

## Build

```bat
build.bat
```

Requires: MinGW (gcc), Flex, Bison.

## Run

```bat
minicompiler.exe samples\test_pe6.c
minicompiler.exe samples\test_assign2.c
```

## Sample Output (PE6: `d = a + b * c`)

```
=== PE6: Three-Address Intermediate Code (Quadruples) ===
+------+----------+----------+----------+----------+
| #    | Op       | Arg1     | Arg2     | Result   |
+------+----------+----------+----------+----------+
| 0    | =        | 5        | -        | t0       |
| 1    | =        | 8        | -        | t1       |
| 2    | =        | 9        | -        | t2       |
| 3    | *        | b        | c        | t3       |
| 4    | +        | a        | t3       | t4       |
| 5    | =        | t4       | -        | d        |
+------+----------+----------+----------+----------+
```

## Sample Output (Assignment 2: do-while ICG)

```
+------+----------+----------+----------+----------+
| #    | Op       | Arg1     | Arg2     | Result   |
+------+----------+----------+----------+----------+
| 2    | label    | L0       | -        | -        |
| 3    | =        | 1        | -        | t2       |
| 4    | +        | x        | t2       | t3       |
| 5    | =        | t3       | -        | x        |
| 6    | <        | x        | y        | t4       |
| 7    | iftrue   | t4       | -        | L0       |
+------+----------+----------+----------+----------+
```

## Sample Output (Assignment 2: if-else ICG)

```
+------+----------+----------+----------+----------+
| #    | Op       | Arg1     | Arg2     | Result   |
+------+----------+----------+----------+----------+
| 8    | <        | x        | y        | t5       |
| 9    | iffalse  | t5       | -        | L1       |
| 10   | +        | x        | y        | t6       |
| 11   | =        | t6       | -        | z        |
| 12   | goto     | -        | -        | L2       |
| 13   | label    | L1       | -        | -        |
| 14   | -        | x        | y        | t7       |
| 15   | =        | t7       | -        | z        |
| 16   | label    | L2       | -        | -        |
+------+----------+----------+----------+----------+
```
