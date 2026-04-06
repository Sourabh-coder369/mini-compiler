# PE1 Mini Compiler

The project is now organized into two clear top-level parts:

- `standalone_lexer/`: Flex-only lexer for tokenizing C source.
- `lexer_parser/`: combined Flex + Bison syntax validator for the simplified C subset.

Each part has its own:

- `src/` for source files
- `samples/` for demo inputs
- `generated/` for generated scanner/parser files
- local build script

## Folder Layout

```text
PE1/
|-- standalone_lexer/
|   |-- build.bat
|   |-- src/
|   |-- samples/
|   |-- generated/
|   `-- lexer.exe
|-- lexer_parser/
|   |-- build.bat
|   |-- src/
|   |-- samples/
|   |-- generated/
|   `-- parser.exe
|-- build_and_run.bat
`-- README.md
```

## Build

Build each part independently:

```bat
standalone_lexer\build.bat
lexer_parser\build.bat
```

Or build everything and run the demos:

```bat
build_and_run.bat
```

## Run

```bat
standalone_lexer\lexer.exe standalone_lexer\samples\test.c
lexer_parser\parser.exe lexer_parser\samples\sample.c
```

Both executables also accept input from standard input if no filename is passed.

## Standalone Lexer

The standalone lexer recognizes:

- C keywords
- identifiers
- integer constants
- floating-point constants
- character constants
- string literals
- operators
- punctuators

Comments and whitespace are ignored. Tokens are printed in the format:

```text
TOKEN_TYPE             lexeme
```

## Lexer + Parser

The parser validates:

- declarations with `int`, `float`, `char`, and `double`
- multiple declarators separated by commas
- optional initialization such as `int a = 5, b, c = 10;`
- array declarations like `int a[10][10], b[5];`
- `if`, `if-else`, `do-while`, `while`, `for`, and `switch`
- nested blocks using `{ ... }`
- arithmetic, relational, logical, assignment, increment/decrement, and comma expressions
- `case`, `default`, and `break` inside `switch`

Note: the parser is intentionally limited to the assignment subset. It accepts either a bare block or a simple wrapper like `int main() { ... }`, but it still does not include extra features such as general function parsing, pointers, `return`, `continue`, or string-literal parsing.
