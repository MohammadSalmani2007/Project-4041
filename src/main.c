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

    BeginDrawing();
    ClearBackground(LIGHTGRAY);

    DrawMap();

    DrawPlayer(); 
    
    EndDrawing();
}

    CloseWindow();
    return 0;
    
}