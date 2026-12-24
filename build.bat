@echo off
setlocal
where g++ >nul 2>&1 || (echo ERROR: g++ not found in PATH. & exit /b 1)
if not exist vendor\raylib\src\raylib.h (echo ERROR: Install raylib headers and library in vendor\raylib\src. See docs\architecture.md & exit /b 1)
if not exist build mkdir build
g++ -std=c++17 -Wall -Wextra -pedantic -Ivendor/raylib/src src/main.cpp src/Game.cpp -Lvendor/raylib/src -lraylib -lopengl32 -lgdi32 -lwinmm -o build/DinoCrash.exe
if errorlevel 1 exit /b 1
echo Build successful: build\DinoCrash.exe
exit /b 0
