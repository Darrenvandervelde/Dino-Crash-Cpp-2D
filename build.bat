@echo off
setlocal
if not exist build mkdir build
if not exist vendor\raylib\src\raylib.h (
 echo Install raylib under vendor\raylib or use CMake.
 exit /b 1
)
g++ -std=c++17 -Wall -Wextra -Ivendor/raylib/src src/main.cpp src/Game.cpp -Lvendor/raylib/src -lraylib -lopengl32 -lgdi32 -lwinmm -o build/DinoCrash.exe
if errorlevel 1 exit /b 1
start "" build\DinoCrash.exe
