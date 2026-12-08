#ifndef FIELDHANDLER_H
#define FIELDHANDLER_H

#include "includes.h"
#include "types.h"

void entityInit(GameVar*, Entity*);
void entityUpdate(GameVar*, Field*, Entity*);
void entityRender(GameVar*, Field*, Entity*);
void entityDestroy(GameVar*, Entity*);

void fieldInit(GameVar*, Field*);
void fieldUpdate(GameVar*, Field*);
void fieldSpawnEntity(GameVar*, Field*, Entity*);
void fieldRender(GameVar*, Field*);

#endif
