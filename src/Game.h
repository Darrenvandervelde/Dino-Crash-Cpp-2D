#pragma once
#include <raylib.h>
#include <vector>
class Game {
 enum class State { Menu, Playing, Paused, GameOver };
 State state = State::Menu;
 Rectangle player{120, 350, 44, 50};
 std::vector<Rectangle> obstacles;
 float velocity = 0, spawn = 1.5f, score = 0;
 bool grounded = true;
 void Reset();
 void Update(float dt);
 void Draw() const;
public: void Run();
};
