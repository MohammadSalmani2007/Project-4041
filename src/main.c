#include "raylib.h"
#include "map.h"

int main (void){
    const int screenWidth = 900;
    const int screenHeight = 650;
    SetConfigFlags(FLAG_WINDOW_HIGHDPI);
    InitWindow(screenWidth, screenHeight, "Raylib - Basic Window");
    SetTargetFPS(60);
    
    
    

while (!WindowShouldClose())
{

    BeginDrawing();
    ClearBackground(LIGHTGRAY);

    DrawMap();

    EndDrawing();
}

    CloseWindow();
    return 0;
    
}