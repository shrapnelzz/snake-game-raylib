#pragma once

#include <raylib.h>

#define PLAYING_GRID_HEIGHT 25
#define PLAYING_GRID_WIDTH 25   
#define CELL_SIZE 30
#define OFFSET 75
#define FRAME_RATE 60
#define SNAKE_INITIAL_LENGTH 3
#define SNAKE_UPDATE_RATE 12

// Constants
const int playingGridHeight = PLAYING_GRID_HEIGHT;
const int playingGridWidth = PLAYING_GRID_WIDTH;
const int cellSize = CELL_SIZE;
const int offset = OFFSET;
const int windowHeight = playingGridHeight * cellSize + 2 * offset;
const int windowWidth = playingGridWidth * cellSize + 2 * offset;
const int snakeUpdateRate = SNAKE_UPDATE_RATE;

const Color gridColor = {173, 204, 96, 255};
const Color snakeColor = {0, 0, 0, 255}; 

// Comparison operator for Vector2 to use with std::set
inline bool operator<(const Vector2& lhs, const Vector2& rhs) {
    if (lhs.x != rhs.x) {
        return lhs.x < rhs.x;
    }
    return lhs.y < rhs.y;
} 