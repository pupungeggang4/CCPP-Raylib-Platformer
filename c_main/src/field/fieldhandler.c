#include "field/field.h"
#include "render.h"

void entityInit(GameVar* gameVar, Entity* entity) {
    entity->valid = 1;
}

void entityUpdate(GameVar* gameVar, Field* field, Entity* entity) {
}

void entityRender(GameVar* gameVar, Field* field, Entity* entity) {
    Rectangle rect = {
        entity->pos.x - entity->size.x / 2.0f - field->camera.x + field->camera.width / 2.0f,
        entity->pos.y - entity->size.y / 2.0f - field->camera.y + field->camera.height / 2.0f,
        entity->size.x, entity->size.y
    };
    drawRect(rect, BLUE);
}

void entityDestroy(GameVar* gmaeVar, Entity* entity) {
    entity->valid = 0;
}

void fieldInit(GameVar* gameVar, Field* field) {
    field->camera.x = 0; field->camera.y = 0; field->camera.width = 800; field->camera.height = 600;
    Entity* player = &field->player;
    player->pos = Vector2Zero(); player->size.x = 40; player->size.y = 40; player->vel = Vector2Zero();
}

void fieldUpdate(GameVar* gameVar, Field* field) {

}

void fieldSpawnEntity(GameVar* gameVar, Field* field, Entity* entity) {
    for (int i = 0; i < 1024; i++) {
        if (field->entityList[i].valid == 0) {
            field->entityList[i] = *entity;
            break;
        }
    }
}

void fieldRender(GameVar* gameVar, Field* field) {
    Entity* player = &field->player;
    entityRender(gameVar, field, player);
}
