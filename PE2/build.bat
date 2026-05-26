@echo off
setlocal
cd /d "%~dp0"

set "PATH=C:\MinGW\msys\1.0\bin;C:\MinGW\bin;%PATH%"

echo Running bison for parser...
bison -d -o generated\parser.tab.c src\parser.y
if errorlevel 1 (
    echo Bison failed while generating parser sources
    exit /b 1
)

echo Running flex for parser lexer...
flex -o generated\parser.lex.c src\parser_lexer.l
if errorlevel 1 (
    echo Flex failed while generating generated\parser.lex.c
    exit /b 1
)

echo Compiling parser.exe...
gcc -Wall -Wextra generated\parser.tab.c generated\parser.lex.c -o parser.exe
if errorlevel 1 (
    echo GCC failed while building parser.exe
    exit /b 1
)

echo Parser build completed successfully.
endlocal
