#include "raylib.h"
#include "map.h"
#include "player.h"
#include <math.h>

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
    ClearBackground(LIGHTGRAY);
//The Main Raycasting Algorithm
    for (int x = 0; x < screenWidth; x++)
    {
        double cameraX = 2.0 * x / (double)screenWidth - 1.0;

        Vector2 rayDir;
        rayDir.x = player.dir.x + player.plane.x * cameraX;
        rayDir.y = player.dir.y + player.plane.y * cameraX;

        int mapX = (int)(player.pos.x / TILE_SIZE);
        int mapY = (int)(player.pos.y / TILE_SIZE);

        double deltaDistX = fabs(1.0 / rayDir.x);
        double deltaDistY = fabs(1.0 / rayDir.y);

        int stepX;
        int stepY;

        if (rayDir.x < 0)
            stepX = -1;
        else 
            stepX = 1;

        if (rayDir.y < 0)
            stepY = -1;
        else
            stepY = 1;

        double sideDistX;
        double sideDistY;
        
        if(rayDir.x < 0)
            sideDistX = (player.pos.x / TILE_SIZE - mapX)  * deltaDistX;
        else
            sideDistX = (mapX + 1.0 - player.pos.x / TILE_SIZE) * deltaDistX;
        
        if(rayDir.y < 0)
            sideDistY = (player.pos.y / TILE_SIZE - mapY) * deltaDistY;
        else 
            sideDistY = (mapY + 1.0 - player.pos.y / TILE_SIZE) * deltaDistY;

        int hit = 0;
        int side = 0;

        while (hit == 0)
        {
            if (sideDistX < sideDistY)
            {
                sideDistX += deltaDistX;
                mapX += stepX;
                side = 0;
            }else{
                sideDistY += deltaDistY ;
                mapY += stepY;
                side = 1;
            }

            if(map[mapY][mapX] > 0)
                hit = 1;
            
        }
        

        
    }
    

    DrawMap();
    DrawPlayer(); 
    InitDrawLine(); 
    EndDrawing();
}

    CloseWindow();
    return 0;
    
}