#include "raylib.h"
#include "map.h"
#include "player.h"

int main (void){
    const int screenWidth = 900;
    const int screenHeight = 650;
    SetConfigFlags(FLAG_WINDOW_HIGHDPI);
    InitWindow(screenWidth, screenHeight, "Raylib - Basic Window");
    SetTargetFPS(60);
    
    
    InitPlayer(TILE_SIZE);    

while (!WindowShouldClose())        
{
    float speed = 180.0f;
    float dt = GetFrameTime();
    float rotationSpeed = 0.06;

    BeginDrawing();
    ClearBackground(LIGHTGRAY);

    DrawMap();
    player_movement_pos(speed , dt , TILE_SIZE);
    RotationOfDir(rotationSpeed);
    DrawPlayer(); 
    InitDrawLine(); 
    EndDrawing();
}

    CloseWindow();
    return 0;
    
}