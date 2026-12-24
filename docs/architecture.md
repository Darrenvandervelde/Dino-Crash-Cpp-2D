# Architecture

The Game class owns state, physics, obstacle spawning and rendering for the initial prototype. Extract player, world and asset systems as the game grows.

## Controls
- Enter: start or restart
- Space / Up: jump
- P: pause or resume
- Escape: close window (raylib default)

## Build
Install raylib 5.x or newer and configure CMake, then run `cmake -S . -B build` and `cmake --build build`. On Windows with MinGW, `build.bat` expects a prebuilt raylib library and headers in `vendor/raylib/src`.
