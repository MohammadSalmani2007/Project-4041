#include "map.h"
#include <stdio.h>
#include <raylib.h>
#include "player.h"

int map[MAP_WIDTH][MAP_HEIGHT] = {
    { 1 ,1 ,1 ,1 ,1 ,1 ,1 ,1 ,1 ,1 } ,
    { 1 ,0 ,1 ,0 ,0 ,0 ,0 ,0 ,1 ,1 } ,
    { 1 ,0 ,0 ,0 ,1 ,0 ,0 ,0 ,0 ,1 } ,
    { 1 ,0 ,1 ,1 ,1 ,0 ,1 ,1 ,0 ,1 } ,
    { 1 ,0 ,1 ,0 ,0 ,0 ,0 ,0 ,0 ,1 } ,
    { 1 ,0 ,0 ,0 ,1 ,1 ,0 ,0 ,0 ,1 } ,
    { 1 ,0 ,0 ,0 ,1 ,0 ,0 ,0 ,0 ,1 } ,
    { 1 ,0 ,0 ,1 ,1 ,1 ,1 ,1 ,0 ,1 } ,
    { 1 ,0 ,0 ,0 ,0 ,0 ,0 ,0 ,0 ,1 } ,
    { 1 ,1 ,1 ,1 ,1 ,1 ,1 ,1 ,1 ,1 }
};

void DrawMiniMap(const int screenWidth){

    int startX = screenWidth - MAP_WIDTH * MINIMAP_SCALE - MINIMAP_MARGIN;
    int startY = MINIMAP_MARGIN;

    for (int y = 0; y < MAP_HEIGHT; y++)
    {
        for (int x = 0; x < MAP_WIDTH; x++)
        {
            if(map[y][x] == 1){
                DrawRectangle(startX + x * MINIMAP_SCALE , startY + y * MINIMAP_SCALE, MINIMAP_SCALE , MINIMAP_SCALE , DARKGRAY );
            }else{
                DrawRectangle(startX + x * MINIMAP_SCALE , startY + y * MINIMAP_SCALE, MINIMAP_SCALE , MINIMAP_SCALE , LIGHTGRAY );
            }
        }
        
    }
    
    //drawing player on the minimap...

    float playerX = startX + (player.pos.x / TILE_SIZE) * MINIMAP_SCALE;
    float playerY = startY + (player.pos.y / TILE_SIZE) * MINIMAP_SCALE;

    DrawCircle(playerX , playerY , 4 , ORANGE);
    DrawLine(playerX , playerY , playerX + player.dir.x * 8 , playerY + player.dir.y * 8 , BLUE);
}

