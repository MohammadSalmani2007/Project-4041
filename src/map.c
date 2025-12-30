#include "map.h"
#include <stdio.h>
#include <raylib.h>

int map[MAP_WIDTH][MAP_HEIGHT] = {
    {1 ,1 ,1 ,1 ,1 , 1, 1, 1} ,
    {1 ,0 ,1 ,0 ,0 , 0, 0, 1} ,
    {1 ,0 ,0 ,0 ,1 , 0, 0, 1} ,
    {1 ,0 ,0 ,0 ,1 , 0, 0, 1} ,
    {1 ,0 ,1 ,0 ,0 , 0, 0, 1} ,
    {1 ,0 ,0 ,0 ,1 , 1, 0, 1} ,
    {1 ,0 ,0 ,1 ,1 , 0, 0, 1} ,
    {1 ,1 ,1 ,1 ,1 , 1, 1, 1}
};

void DrawMap(){
    for (int y = 0; y < MAP_HEIGHT; y++)
    {
        for (int x = 0; x < MAP_WIDTH; x++)
        {
            int screenX = x * TILE_SIZE;
            int screenY = y * TILE_SIZE;

            if (map[y][x] > 0)
            {
                //Draw Wall (Black)
                DrawRectangle(screenX , screenY , TILE_SIZE , TILE_SIZE , BLACK);
                
            }else{
                //Draw Floor(White)
                DrawRectangle(screenX , screenY , TILE_SIZE , TILE_SIZE , WHITE);
            }
            
            DrawRectangleLines(screenX , screenY , TILE_SIZE , TILE_SIZE , DARKGRAY);
        }
        
    }
    
}

