@echo off
setlocal
cd /d "%~dp0"

call "%~dp0rebuild_and_test.bat"
exit /b %errorlevel%
