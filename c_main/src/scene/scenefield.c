#include "scene.h"

#include "asset.h"
#include "ui.h"

#include "field/field.h"
#include "field/fieldhandler.h"
#include "gamevar.h"

#include "render.h"

void sceneFieldReady(GameVar* gameVar) {

}

void sceneFieldUpdate(GameVar* gameVar) {

}

void sceneFieldRender(GameVar* gameVar) {
    SceneFieldVar* sceneVar = &gameVar->sceneFieldVar;

    // Screen
    fieldRender(gameVar, &gameVar->field);

    // UI
    drawTexture(asset.texture[T_MENU], uiField.buttonMenu);

    if (gameVar->menu) {
        sceneMenuRender(gameVar);
    }
}

void sceneFieldKeyDown(GameVar* gameVar) {
    SceneFieldVar* sceneVar = &gameVar->sceneFieldVar;

    if (gameVar->menu) {
        sceneMenuKeyDown(gameVar);
        if (IsKeyPressed(KEY_ESCAPE)) {
            gameVar->menu = FALSE;
        }
    } else {
        if (IsKeyPressed(KEY_ESCAPE)) {
            gameVar->menu = TRUE;
        }
    }
}
