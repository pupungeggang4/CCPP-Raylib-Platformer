#ifndef FIELDHANDLER_H
#define FIELDHANDLER_H

#include "includes.h"
#include "types.h"

void entityRender(GameVar*, Field*, Entity*);

void fieldInit(GameVar*, Field*);
void fieldUpdate(GameVar*, Field*);
void fieldRender(GameVar*, Field*);

#endif
