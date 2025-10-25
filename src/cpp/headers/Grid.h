#pragma once
#include <raylib.h>
#include "ForwardDeclarations.h"
#include "Food.h"
#include "Snake.h"

class Grid {
public:
    Vector2 gridOrigin;
    SnakeGame* snakeGamePtr = nullptr;
    Snake snake;
    Food food;
    Grid(Vector2 origin, SnakeGame* game) : gridOrigin(origin), snake(this), food(this), snakeGamePtr(game) {}
    ~Grid() {}
    void drawGrid();
};

