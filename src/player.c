#include "player.h"
#include <stdio.h>
#include <raylib.h>
#include "map.h"
#include <math.h>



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
    player.plane = (Vector2){ -player.dir.y * 0.66 , player.dir.x * 0.66};
}


void DrawPlayer(){
    //shape of player
    DrawCircle((int)player.pos.x , (int)player.pos.y , 10 , RED);
}


void RotationOfDir(double speed){
    double oldDirX = player.dir.x;
    double oldPlaneX = player.plane.x;
    if(IsKeyDown(KEY_RIGHT)){
    //rotation of Dir
    player.dir.x = player.dir.x * cos(speed)- player.dir.y * sin(speed);
    player.dir.y = oldDirX * sin(speed)+ player.dir.y * cos(speed);
    //rotation of Plane
    player.plane.x = player.plane.x * cos(speed)- player.plane.y * sin(speed);
    player.plane.y = oldPlaneX * sin(speed)+ player.plane.y * cos(speed);
    }
    if(IsKeyDown(KEY_LEFT)){
    //rotation of Dir
    player.dir.x = player.dir.x * cos(-speed)- player.dir.y * sin(-speed);
    player.dir.y = oldDirX * sin(-speed)+ player.dir.y * cos(-speed);
    //rotation of Plane 
    player.plane.x = player.plane.x * cos(-speed)- player.plane.y * sin(-speed);
    player.plane.y = oldPlaneX * sin(-speed)+ player.plane.y * cos(-speed);
    }
}


void player_movement_pos(float speed, float dt, int TileSize)
{
    Vector2 right = (Vector2){-player.dir.y , player.dir.x};//I changed the + and - , because axis of Y is upside down...
    Vector2 left = (Vector2){player.dir.y , -player.dir.x};
    //Our logic is this : we check the next step that player goes, before its real going...
    float newX = player.pos.x;
    float newY = player.pos.y;

    if (IsKeyDown(KEY_W)) {
        newX += player.dir.x * speed * dt;
        newY += player.dir.y * speed * dt;
    }

    if (IsKeyDown(KEY_S)) {
        newX -= player.dir.x * speed * dt;
        newY -= player.dir.y * speed * dt;
    }
    if (IsKeyDown(KEY_D))
    {
        newX += right.x * speed * dt;
        newY += right.y * speed * dt;

    }
    if (IsKeyDown(KEY_A))
    {
        newX += left.x * speed * dt;
        newY += left.y * speed * dt;

    }
    

    int currTileX = (int)(player.pos.x / TileSize);
    int currTileY = (int)(player.pos.y / TileSize);

    int nextTileX = (int)(newX / TileSize);
    int nextTileY = (int)(newY / TileSize);

    
    if (map[currTileY][nextTileX] != 1) {
        player.pos.x = newX;
    }
    if (map[nextTileY][currTileX] != 1) {
        player.pos.y = newY;
    }
}

void InitDrawLine(){
    DrawLine((int)player.pos.x, (int)player.pos.y , (int)(player.pos.x + player.dir.x * 20), (int)(player.pos.y + player.dir.y * 20) , ORANGE );
    DrawLine((int)player.pos.x, (int)player.pos.y , (int)(player.pos.x + player.plane.x * 20), (int)(player.pos.y + player.plane.y * 20) , BLUE );

}
