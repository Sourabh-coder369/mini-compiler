@echo off
setlocal EnableExtensions
cd /d "%~dp0"

set "overall_status=0"

echo ===== Rebuilding Lexer + Parser =====
call "%~dp0lexer_parser\build.bat"
if errorlevel 1 (
    echo Lexer + parser build failed.
    exit /b 1
)

echo.
echo ===== Parser Test: sample.c =====
call :run_check "lexer_parser\parser.exe lexer_parser\samples\sample.c"

echo.
if "%overall_status%"=="0" (
    echo All rebuild and test steps completed successfully.
) else (
    echo Rebuild completed, but one or more test runs returned a non-zero exit code.
)

exit /b %overall_status%

:run_check
set "command=%~1"
echo Running: %command%
call %command%
set "step_status=%errorlevel%"
echo Exit code: %step_status%
if not "%step_status%"=="0" (
    set "overall_status=1"
)
exit /b 0
