#include "Game.h"
#include <algorithm>
#include <string>
namespace { constexpr float ground=400; constexpr int W=960,H=540; }
void Game::Reset(){player={120,350,44,50}; obstacles.clear(); velocity=0; spawn=1.5f; score=0; grounded=true; state=State::Playing;}
void Game::Run(){InitWindow(W,H,"Dino Crash"); SetTargetFPS(60); while(!WindowShouldClose()){Update(std::min(GetFrameTime(),0.033f)); Draw();} CloseWindow();}
void Game::Update(float dt){
 if(state==State::Menu){if(IsKeyPressed(KEY_ENTER))Reset(); return;}
 if(state==State::Paused){if(IsKeyPressed(KEY_P))state=State::Playing; return;}
 if(state==State::GameOver){if(IsKeyPressed(KEY_ENTER))Reset(); return;}
 if(IsKeyPressed(KEY_P)){state=State::Paused; return;}
 if(grounded&&(IsKeyPressed(KEY_SPACE)||IsKeyPressed(KEY_UP))){velocity=-620; grounded=false;}
 velocity+=1600*dt; player.y+=velocity*dt;
 if(player.y+player.height>=ground){player.y=ground-player.height; velocity=0; grounded=true;}
 spawn-=dt; if(spawn<=0){obstacles.push_back({float(W),ground-45,28,45}); spawn=GetRandomValue(12,22)/10.0f;}
 for(auto& o:obstacles){o.x-=320*dt; if(CheckCollisionRecs(player,o)){state=State::GameOver; return;}}
 obstacles.erase(std::remove_if(obstacles.begin(),obstacles.end(),[](Rectangle o){return o.x+o.width<0;}),obstacles.end()); score+=dt*10;
}
void Game::Draw() const {BeginDrawing(); ClearBackground(Color{22,28,43,255}); DrawRectangle(0,400,W,140,Color{60,80,65,255}); DrawLine(0,400,W,400,RAYWHITE); DrawRectangleRec(player,Color{110,220,120,255}); for(auto o:obstacles)DrawRectangleRec(o,ORANGE); std::string s="Score: "+std::to_string(int(score)); DrawText(s.c_str(),20,20,24,RAYWHITE);
 if(state!=State::Playing){const char* title=state==State::Menu?"DINO CRASH":state==State::Paused?"PAUSED":"GAME OVER"; const char* hint=state==State::Paused?"P to resume":"Enter to start / restart"; DrawText(title,360,170,40,RAYWHITE); DrawText(hint,330,230,22,RAYWHITE);} else DrawText("Space: jump | P: pause",20,55,18,RAYWHITE); EndDrawing();}
