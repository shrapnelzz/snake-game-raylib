#pragma once
#include <raylib.h>
#include "ForwardDeclarations.h"
#include "Constants.h"

class Food {
public:
    Vector2 position;
    Texture2D foodTexture;
    Grid* gridPtr = nullptr;
    
    Food() {}
    Food(Grid* grid);
    ~Food() {
        UnloadTexture(foodTexture);
    }
    Vector2 getRandomPosition() {
        Vector2 tempPosition;
        tempPosition.x = GetRandomValue(0, playingGridWidth - 1);
        tempPosition.y = GetRandomValue(0, playingGridHeight - 1);
        return tempPosition;
    }
    void reset();
    void getNewPosition();
    void drawFood();
};