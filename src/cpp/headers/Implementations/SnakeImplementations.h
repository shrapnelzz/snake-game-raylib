#include "../Snake.h"
#include "../SnakeGame.h"
#include "../Constants.h"

Snake::Snake(Grid* grid) : gridPtr(grid) {
    int directionMask = GetRandomValue(0, 3);
    switch (directionMask) {
        case 0: direction = {1, 0}; break;
        case 1: direction = {0, 1}; break;
        case 2: direction = {-1, 0}; break;
        case 3: direction = {0, -1}; break;
    };
    
    Vector2 initialPosition = {playingGridWidth / 2, playingGridHeight / 2};
    body.clear();
    cells.clear();
    for (int i = 0; i < SNAKE_INITIAL_LENGTH; i++) {
        body.push_back({initialPosition.x - i * direction.x, initialPosition.y - i * direction.y});
        cells.insert({initialPosition.x - i * direction.x, initialPosition.y - i * direction.y});
    }
}

void Snake::updateSnake() {
    Vector2 newHead = {body.front().x + direction.x, body.front().y + direction.y};
    if (borderCollisionCheck(newHead) || selfCollisionCheck(newHead)) {
        gridPtr -> snakeGamePtr -> resetGame();
        return;
    }
    body.push_front(newHead);
    cells.insert(newHead);
    if (gridPtr -> food.position == newHead) {
        if (checkGameOver()) {
            gridPtr -> snakeGamePtr -> resetGame();
            return;
        }
        gridPtr -> snakeGamePtr -> score += 1;
        gridPtr -> food.getNewPosition();
        gridPtr -> food.drawFood();
    } else {
        cells.erase(body.back());
        body.pop_back();
    }
    drawSnake();
}

void Snake::drawSnake() {
    for (const auto &segment : body) {
        DrawRectangleRounded({segment.x * cellSize + gridPtr -> gridOrigin.x, segment.y * cellSize + gridPtr -> gridOrigin.y, cellSize, cellSize}, 0.2f, 8, snakeColor);
    }
}

void Snake::reset() {
    int directionMask = GetRandomValue(0, 3);
    switch (directionMask) {
        case 0: direction = {1, 0}; break;  // Right
        case 1: direction = {0, 1}; break;  // Down
        case 2: direction = {-1, 0}; break; // Left
        case 3: direction = {0, -1}; break; // Up
    };
    
    Vector2 initialPosition = {playingGridWidth / 2, playingGridHeight / 2};
    body.clear();
    cells.clear();
    for (int i = 0; i < SNAKE_INITIAL_LENGTH; i++) {
        body.push_back({initialPosition.x - i * direction.x, initialPosition.y - i * direction.y});
        cells.insert({initialPosition.x - i * direction.x, initialPosition.y - i * direction.y});
    }
}