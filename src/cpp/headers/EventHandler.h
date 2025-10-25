#pragma once
#include "MainGame.h"

class EventHandler {
public:
    Game* gamePtr = nullptr;
    KeyboardKey lastKey = KEY_NULL;

    EventHandler() {}
    ~EventHandler() {}

    void processInput();
    void processInputMenu();
    void processInputEasyGame();
    void processInputHardGame();
    void resetInputs();
};