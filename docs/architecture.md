# Architecture

The Game class owns state, physics, obstacle spawning and rendering for the initial prototype. Extract player, world and asset systems as the game grows.

## Controls
- Enter: start or restart
- Space / Up: jump
- P: pause or resume
- Escape: close window (raylib default)

## Build
Use raylib 5.x or newer with matching compiler architecture. For CMake, install raylib so find_package can locate it, then run `cmake -S . -B build` and `cmake --build build`.

For MinGW on Windows, place raylib.h and the matching static library in vendor/raylib/src and its required headers in the same include directory. Run `build.bat` from the repository root. It builds without automatically launching the game; run `build/DinoCrash.exe` separately.

## Manual smoke test
1. Start the game and press Enter.
2. Jump over obstacles using Space.
3. Press P twice and confirm gameplay pauses and resumes.
4. Hit an obstacle and confirm game over.
5. Press Enter and confirm score and obstacles reset.

Automated compilation and runtime testing remain pending.
