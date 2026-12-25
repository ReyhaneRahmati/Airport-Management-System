@echo off
setlocal
cd /d "%~dp0"

if exist AirportManagement.exe (
    AirportManagement.exe
    goto :done
)

if exist bin\Debug\AirportManagement.exe (
    bin\Debug\AirportManagement.exe
    goto :done
)

if exist bin\Release\AirportManagement.exe (
    bin\Release\AirportManagement.exe
    goto :done
)

echo AirportManagement.exe was not found.
echo Open the Code::Blocks project and build it, or run build.bat first.
pause
exit /b 1

:done
pause
endlocal
