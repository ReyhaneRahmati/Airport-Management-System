@echo off
setlocal
cd /d "%~dp0"

set "CXX="
where g++ >nul 2>nul
if not errorlevel 1 set "CXX=g++"

if not defined CXX if exist "%ProgramFiles%\CodeBlocks\MinGW\bin\g++.exe" set "CXX=%ProgramFiles%\CodeBlocks\MinGW\bin\g++.exe"
if not defined CXX if exist "%ProgramFiles(x86)%\CodeBlocks\MinGW\bin\g++.exe" set "CXX=%ProgramFiles(x86)%\CodeBlocks\MinGW\bin\g++.exe"
if not defined CXX if exist "C:\MinGW64\bin\g++.exe" set "CXX=C:\MinGW64\bin\g++.exe"

if not defined CXX (
    echo ERROR: g++ was not found.
    echo Install Code::Blocks with the MinGW compiler, or add MinGW's bin folder to PATH.
    pause
    exit /b 1
)

echo Building Airport Management System...
"%CXX%" -std=c++11 -Wall -Wextra -o AirportManagement.exe src\airport-project.cpp
if errorlevel 1 (
    echo.
    echo Build failed. Review the compiler errors above.
    pause
    exit /b 1
)

echo.
echo Build completed: AirportManagement.exe
pause
endlocal
