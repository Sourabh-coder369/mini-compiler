@echo off
setlocal
cd /d "%~dp0"

set "PATH=C:\MinGW\msys\1.0\bin;C:\MinGW\bin;%PATH%"

if not exist generated mkdir generated

echo [1/3] Running Bison...
bison -d -o generated\parser.tab.c src\parser.y
if errorlevel 1 (
    echo Bison FAILED
    exit /b 1
)
:: Copy header for lexer include
copy /Y generated\parser.tab.h src\parser.tab.h >nul

echo [2/3] Running Flex...
flex -o generated\lexer.yy.c src\lexer.l
if errorlevel 1 (
    echo Flex FAILED
    exit /b 1
)

echo [3/3] Compiling...
gcc -Wall -Wextra -Isrc generated\parser.tab.c generated\lexer.yy.c src\symbol_table.c -o minicompiler.exe
if errorlevel 1 (
    echo GCC FAILED
    exit /b 1
)

echo.
echo Build successful!  =^> minicompiler.exe
endlocal
