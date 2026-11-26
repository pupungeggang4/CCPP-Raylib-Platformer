#include "field/field.h"
#include "render.h"

void entityRender(GameVar* gameVar, Field* field, Entity* entity) {
    Rectangle rect = {
        entity->pos.x - entity->size.x / 2.0f - field->camera.x + field->camera.width / 2.0f,
        entity->pos.y - entity->size.y / 2.0f - field->camera.y + field->camera.height / 2.0f,
        entity->size.x, entity->size.y
    };
    drawRect(rect, BLUE);
}

void fieldInit(GameVar* gameVar, Field* field) {
    field->camera.x = 0; field->camera.y = 0; field->camera.width = 800; field->camera.height = 600;
    Entity* player = &field->player;
    player->pos = Vector2Zero(); player->size.x = 40; player->size.y = 40; player->vel = Vector2Zero();
}

void fieldUpdate(GameVar* gameVar, Field* field) {

}

void fieldRender(GameVar* gameVar, Field* field) {
    Entity* player = &field->player;
    entityRender(gameVar, field, player);
}
