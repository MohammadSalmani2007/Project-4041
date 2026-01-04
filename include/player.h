#ifndef PLAYER_H
#define PLAYER_H
#include <raylib.h>

typedef struct {
    Vector2 pos;
    Vector2 dir;
    Vector2 plane;
} Player;

extern Player player;
extern void InitPlayer(int TileSize);
extern void DrawPlayer();
extern void RotationOfDir(double speed);
extern void player_movement_pos(float x , float y , int TileSize);
extern void InitDrawLine();

#endif