#pragma once

#include "Button.h"
#include "ForwardDeclarations.h"

class MainMenu {
public:
    Game* gamePtr = nullptr;
    Button<SnakeGame> easyStartButton;
    Button<SnakeGame> hardStartButton;
    MainMenu(Game* game);
    MainMenu();
    ~MainMenu();

    void startMenu();
    void initButtons();
    void initEasyStartButton();
    void initHardStartButton();

    void checkTriggerEasyStartButton();
    void checkTriggerHardStartButton();

    void updateMenu();
    void drawMenu();
    void drawButtons();
    void drawTitle();
};