@echo off
chcp 65001 > nul

if not exist bin mkdir bin

g++ -std=c++11 -Iinclude src\main.cpp src\model\*.cpp src\service\*.cpp src\storage\*.cpp src\ui\*.cpp -o bin\PetMeet.exe

if %errorlevel% neq 0 (
    echo 编译失败，请查看上面的报错信息。
    pause
    exit /b %errorlevel%
)

echo 编译成功：bin\PetMeet.exe
pause