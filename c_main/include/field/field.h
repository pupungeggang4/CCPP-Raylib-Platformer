#ifndef FIELD_H
#define FIELD_H

#include "includes.h"
#include "types.h"

struct TileMap {

};

struct Entity {
    int valid;
    int type;
    Vector2 pos;
    Vector2 size;
    Vector2 vel;
};

struct Field {
    Rectangle camera;
    TileMap tileMap;
    Entity entityList[1024];
    Entity player;
};

#endif
