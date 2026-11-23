#ifndef UI_H
#define UI_H

#include "includes.h"

struct UITitle {
    Vector2 textTitle;
    Rectangle buttonStart;
    Vector2 textStart;
    Rectangle buttonQuit;
    Vector2 textQuit;
};

struct UIFile {
    Vector2 textTitle;
    Rectangle buttonFile[3];
    Rectangle buttonDelete;
};

struct UIField {
    Rectangle buttonMenu;

};

struct UIMap {

};

struct UIMenu {
    Rectangle rect;
    Vector2 textPaused;
    Rectangle buttonResume;
    Vector2 textResume;
    Rectangle buttonExit;
    Vector2 textExit;
    Rectangle buttonQuit;
    Vector2 textQuit;
};

extern UITitle uiTitle;
extern UIFile uiFile;
extern UIField uiField;
extern UIMap uiMap;
extern UIMenu uiMenu;

#endif
