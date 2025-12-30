CC = gcc

CFLAGS = -std=c99 -Wall -Wextra -Iinclude
LDFLAGS = -Llib -lraylib -lm -lopengl32 -lgdi32 -lwinmm

SRC = src/main.c src/raycaster.c src/map.c src/player.c
TARGET = raycaster.exe

all:
	$(CC) $(SRC) -o $(TARGET) $(CFLAGS) $(LDFLAGS)

clean:
	del $(TARGET)
