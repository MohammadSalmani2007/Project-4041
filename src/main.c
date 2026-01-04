#include "raylib.h"
#include "map.h"
#include "player.h"
#include <math.h>
#include "raycaster.h"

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

    player_movement_pos(speed , dt , TILE_SIZE);
    RotationOfDir(rotationSpeed);

    BeginDrawing();

    ClearBackground(RAYWHITE);

    DrawRectangle(0, 0, screenWidth, screenHeight / 2, (Color){135, 206, 235, 255});
    DrawRectangle(0, screenHeight / 2, screenWidth, screenHeight / 2, (Color){61, 61, 0, 255});

    Raycasting(screenWidth , screenHeight);

    DrawMiniMap(screenWidth);

    EndDrawing();
}

    CloseWindow();
    return 0;
    
}