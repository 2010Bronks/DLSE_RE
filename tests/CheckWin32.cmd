@echo off
setlocal
pushd "%~dp0.." || exit /b 1
set "VSCMD_START_DIR=%CD%"
if /i "%VSCMD_ARG_TGT_ARCH%"=="x86" goto check
set "locator=%ProgramFiles(x86)%\Microsoft Visual Studio\Installer\vswhere.exe"
if not exist "%locator%" goto missing
set "vsroot="
for /f "usebackq tokens=*" %%i in (`"%locator%" -latest -products * -requires Microsoft.VisualStudio.Component.VC.Tools.x86.x64 -property installationPath`) do set "vsroot=%%i"
if not defined vsroot goto missing
call "%vsroot%\Common7\Tools\VsDevCmd.bat" -arch=x86 -no_logo
if errorlevel 1 goto failed
:check
where cl.exe >nul 2>nul || goto missing
set "src=DLords_DLL\src"
if not exist "build\checks" mkdir "build\checks"
cl /nologo /Zs /EHsc /std:c++latest /DWIN32 /D_CRT_SECURE_NO_WARNINGS /I"%src%" /I"%src%\Callbacks" /I"%src%\ImGui\public" /I"%src%\HDE\public" tests\EntityLayout.cpp tests\NetLayout.cpp tests\WorldLayout.cpp tests\SteamChecks.cpp
if errorlevel 1 goto failed
cl /nologo /EHsc /std:c++17 /Fo"build\checks\SceneTable.obj" /Fe"build\checks\SceneTable.exe" tests\SceneTable.cpp
if errorlevel 1 goto failed
"build\checks\SceneTable.exe"
if errorlevel 1 goto failed
echo Win32 layout checks and scene tests passed.
set "result=0"
goto finish
:missing
echo Install Visual Studio C++ x86 build tools and a Windows SDK, then retry.
:failed
echo Win32 checks failed.
set "result=1"
:finish
popd
if /i not "%~1"=="--no-pause" pause
exit /b %result%
