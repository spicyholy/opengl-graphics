@echo off
setlocal
cd /d "%~dp0" || exit /b 1
set "cmake_exe=cmake.exe"
where cmake.exe >nul 2>&1 && goto build

set "vswhere=%ProgramFiles(x86)%\Microsoft Visual Studio\Installer\vswhere.exe"
if not exist "%vswhere%" goto missing
for /f "usebackq delims=" %%i in (`"%vswhere%" -latest -products * -requires Microsoft.VisualStudio.Component.VC.CMake.Project Microsoft.VisualStudio.Component.VC.Tools.x86.x64 -property installationPath`) do set "cmake_exe=%%i\Common7\IDE\CommonExtensions\Microsoft\CMake\CMake\bin\cmake.exe"
if not exist "%cmake_exe%" goto missing

:build
"%cmake_exe%" -S . -B build -A x64 || exit /b 1
"%cmake_exe%" --build build --config Debug --target rute --parallel
exit /b %errorlevel%

:missing
echo Install Visual Studio Desktop development with C++ and C++ CMake tools for Windows.
exit /b 1
