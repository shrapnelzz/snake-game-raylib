#pragma once
#include "Grid.h"
#include "ForwardDeclarations.h"

class SnakeGame {
public:
    Game* gamePtr = nullptr;
    Grid grid;
    float lastUpdateFrame = 0;
    int score = 0;

    SnakeGame();
    ~SnakeGame();
    SnakeGame(Game* game);
    

    void startGame();
    void updateGame();
    void drawGame();
    void resetGame();
};