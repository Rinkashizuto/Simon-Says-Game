#ifndef GAMEOBJECTS_H
#define GAMEOBJECTS_H

#include "raylib.h"

struct GameButton {
    Rectangle rect;
    Color color;
    int id; // Useful to know if this is button 0, 1, 2, or 3

    // A simple function inside the struct to draw itself
    void Draw() {
        DrawRectangleRec(rect, color);
    }

    // A simple function to check if clicked
    bool IsClicked(Rectangle cursor) {
        return CheckCollisionRecs(cursor, rect);
    }
};

#endif