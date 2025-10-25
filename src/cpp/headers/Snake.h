#pragma once

#include <raylib.h>
#include <raymath.h>
#include <deque>
#include <set>
#include "ForwardDeclarations.h"
#include "Constants.h"

class Snake {
public:
    std::deque<Vector2> body;
    std::set<Vector2> cells;
    Vector2 direction;
    Grid* gridPtr = nullptr;
    
    Snake() {}
    Snake(Grid* grid);
    ~Snake() {
        body.clear();
        cells.clear();
    }
    bool borderCollisionCheck(Vector2 position) {
        return position.x < 0 || position.x >= playingGridWidth || position.y < 0 || position.y >= playingGridHeight;
    }
    bool selfCollisionCheck(Vector2 position) {
        return cells.find(position) != cells.end();
    }
    bool checkGameOver() {
        return (int)body.size() == playingGridHeight * playingGridWidth;
    }

    void reset();
    void updateSnake();
    void drawSnake();
};