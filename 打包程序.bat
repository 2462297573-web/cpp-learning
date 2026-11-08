@echo off
chcp 65001 >nul
setlocal

if "%~1"=="" (
    echo 用法：用鼠标把你要打包的 .cpp 文件拖到本文件上，松手即可。
    echo.
    pause
    exit /b 1
)

cd /d "%~dp1"

echo ==========================================
echo   正在打包  %~nx1
echo ==========================================
echo.

g++ "%~nx1" -o "%~n1.exe" -O2 -s -static -std=c++17
if %errorlevel% neq 0 goto fail
if not exist "%~n1.exe" goto fail

echo.
echo 打包完成！生成的文件：
echo   %~dp1%~n1.exe
echo.
echo 这个 exe 可以单独复制到别的电脑上运行。
pause
exit /b 0

:fail
echo.
echo 打包失败。请把上面的英文报错信息发给 AI 助手。
pause
exit /b 1