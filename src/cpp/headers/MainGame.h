#pragma once

#include <raylib.h>
#include "SnakeGame.h"
#include "MainMenu.h"
#include "ForwardDeclarations.h"

const int FPSGlobal = 60;

class Game {
public:
    SnakeGame easySnakeGame;
    SnakeGame hardSnakeGame;
    MainMenu mainMenu;

    bool currentlyInMenu;
    bool currentlyInEasyMode;
    bool currentlyInHardMode;

    bool startMenuFlag;
    bool startEasyGameFlag;
    bool startHardGameFlag;

    EventHandler* eventHandler;

    Game();
    ~Game();

    void startGame();
    void drawGame();
    void processInput();
    void updateGame();
};