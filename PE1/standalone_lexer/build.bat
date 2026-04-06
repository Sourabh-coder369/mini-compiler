@echo off
setlocal
cd /d "%~dp0"

set "PATH=C:\MinGW\msys\1.0\bin;C:\MinGW\bin;%PATH%"

echo Running flex for standalone lexer...
flex -o generated\lex.yy.c src\lexer.l
if errorlevel 1 (
    echo Flex failed while generating generated\lex.yy.c
    exit /b 1
)

echo Compiling lexer.exe...
gcc -Wall -Wextra generated\lex.yy.c src\lexer_main.c -o lexer.exe
if errorlevel 1 (
    echo GCC failed while building lexer.exe
    exit /b 1
)

echo Lexer build completed successfully.
endlocal
