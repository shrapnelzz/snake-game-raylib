#pragma once
#include "../SnakeGame.h"
#include "../MainGame.h"
#include "../EventHandler.h"
#include "../Constants.h"

const int FPSEasyGame = 10;
const int FPSHardGame = 10;

SnakeGame::SnakeGame() : grid(Grid({offset, offset}, this)) {}

SnakeGame::SnakeGame(Game* game) : gamePtr(game), grid(Grid({offset, offset}, this)) {}

SnakeGame::~SnakeGame() {}

void SnakeGame::startGame() {
    resetGame();
}

void SnakeGame::resetGame() {
    score = 0;
    grid.snake.reset();
    grid.food.reset();
}

void SnakeGame::drawGame() {
    DrawText("Snake Game", offset, offset - 10 - 40, 40, BLACK);
    grid.drawGrid();
    grid.snake.drawSnake();
    grid.food.drawFood();
    DrawText(TextFormat("Score: %d", score), offset, offset + playingGridHeight * cellSize + 10, 30, BLACK);
}

void SnakeGame::updateGame() {
    float currentTime = GetTime();
    if (currentTime - lastUpdateFrame < 1.0f * FPSEasyGame / FPSGlobal) {
        return;
    }
    lastUpdateFrame = currentTime;
    grid.snake.updateSnake();
    grid.snakeGamePtr -> gamePtr -> eventHandler -> lastKey = KEY_NULL;
}
