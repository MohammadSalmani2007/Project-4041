#ifndef MAP_H
#define MAP_H



#define MAP_WIDTH 10
#define MAP_HEIGHT 10
#define TILE_SIZE 80
#define MINIMAP_SCALE 15
#define MINIMAP_MARGIN 10


extern int map[MAP_WIDTH][MAP_HEIGHT];
extern void DrawMiniMap();
#endif