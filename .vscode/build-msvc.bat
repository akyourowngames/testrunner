@echo off
setlocal
set "ROOT=%~dp0.."
set "SOURCE=%MSVC_SOURCE%"
set "OUTPUT=%MSVC_OUTPUT%"

if not defined SOURCE (
    echo No active C++ source file. Open a .cpp file and try again.
    exit /b 1
)
if not defined OUTPUT (
    echo No output path was provided for the active C++ file.
    exit /b 1
)

call "C:\Program Files (x86)\Microsoft Visual Studio\2022\BuildTools\VC\Auxiliary\Build\vcvars64.bat" >nul
if errorlevel 1 exit /b 1

if not exist "%ROOT%\build" mkdir "%ROOT%\build"
if errorlevel 1 exit /b 1

if /i "%~1"=="debug" goto debug

cl /nologo /EHsc /std:c++20 /O2 /Ob2 /DNDEBUG /utf-8 /W4 "%SOURCE%" /Fo:"%OUTPUT%.obj" /Fe:"%OUTPUT%"
exit /b %errorlevel%

:debug
cl /nologo /EHsc /std:c++20 /Zi /Od /RTC1 /utf-8 /W4 "%SOURCE%" /Fo:"%OUTPUT%.obj" /Fd:"%OUTPUT%.pdb" /Fe:"%OUTPUT%"
exit /b %errorlevel%
