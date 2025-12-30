#include "player.h"
#include <stdio.h>
#include <raylib.h>
#include "map.h"



Player player;
void InitPlayer(int TileSize){
    //this for into for loop is to find a empty box to put the player...
    int isBoxFloor = 0;
    int row , column;
    for (int x = 0;  x < MAP_HEIGHT; x++){
        for (int y = 0; y < MAP_WIDTH; y++){
            if(map[x][y] == 0){
                 isBoxFloor = 1;
                 row = x;
                 column = y;
                 break;
            }
        if(isBoxFloor == 1)
           break;

        }
    }
    
    if(isBoxFloor == 1){
       player.pos = (Vector2){column  * TileSize + (TileSize/2) , row * TileSize + (TileSize/2) };
       //I changed the places of row and column , because of the map definition.
    }
    player.dir = (Vector2){ 0.0f, -1.0f };
    player.plane = (Vector2){ 0.66f, 0.0f };
}


void DrawPlayer(){
    //shape of player
    DrawCircle((int)player.pos.x , (int)player.pos.y , 10 , RED);
}