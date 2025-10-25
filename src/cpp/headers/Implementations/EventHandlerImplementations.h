#pragma once
#include <raylib.h>
#include <raymath.h>
#include "../EventHandler.h"    

void EventHandler::processInput() {
    if(gamePtr -> currentlyInMenu) {
        EventHandler::processInputMenu();
    } else if(gamePtr -> currentlyInEasyMode) {
        EventHandler::processInputEasyGame();
    } else if(gamePtr -> currentlyInHardMode) {
        EventHandler::processInputHardGame();
    }
}

void EventHandler::processInputMenu() {
    if((this -> gamePtr -> mainMenu.easyStartButton.buttonTriggered) || (this -> gamePtr -> mainMenu.hardStartButton.buttonTriggered) == true) {
        return;
    }

    Vector2 mousePos = GetMousePosition();
    bool checkCollisionWithEasyButton = CheckCollisionPointRec(mousePos, this -> gamePtr -> mainMenu.easyStartButton.buttonRect);
    bool checkCollisionWithHardButton = CheckCollisionPointRec(mousePos, this -> gamePtr -> mainMenu.hardStartButton.buttonRect);
    if(checkCollisionWithEasyButton) {
        this -> gamePtr -> mainMenu.easyStartButton.currentColor = this -> gamePtr -> mainMenu.easyStartButton.hoverColor;
        this -> gamePtr -> mainMenu.easyStartButton.currentText = this -> gamePtr -> mainMenu.easyStartButton.hoverText;
        if (IsMouseButtonReleased(MOUSE_BUTTON_LEFT)) {
            this -> gamePtr -> mainMenu.easyStartButton.currentColor = this -> gamePtr -> mainMenu.easyStartButton.clickColor;
            this -> gamePtr -> mainMenu.easyStartButton.currentText = this -> gamePtr -> mainMenu.easyStartButton.clickText;
            this -> gamePtr -> mainMenu.easyStartButton.buttonTriggered = true;
            this -> gamePtr -> mainMenu.easyStartButton.buttonTriggeredTime = GetTime();
        }
    } else if (checkCollisionWithHardButton) {
        this -> gamePtr -> mainMenu.hardStartButton.currentColor = this -> gamePtr -> mainMenu.hardStartButton.hoverColor;
        this -> gamePtr -> mainMenu.hardStartButton.currentText = this -> gamePtr -> mainMenu.hardStartButton.hoverText;
        if (IsMouseButtonReleased(MOUSE_BUTTON_LEFT)) {
            this -> gamePtr -> mainMenu.hardStartButton.currentColor = this -> gamePtr -> mainMenu.hardStartButton.clickColor;
            this -> gamePtr -> mainMenu.hardStartButton.currentText = this -> gamePtr -> mainMenu.hardStartButton.clickText;
            this -> gamePtr -> mainMenu.hardStartButton.buttonTriggered = true;
            this -> gamePtr -> mainMenu.hardStartButton.buttonTriggeredTime = GetTime();
        }   
    }
}

void EventHandler::processInputEasyGame() {
    if(lastKey != KEY_NULL) {
        return;
    }
    if(IsKeyPressed(KEY_UP) && gamePtr->easySnakeGame.grid.snake.direction.y != 1) {
        gamePtr -> easySnakeGame.grid.snake.direction = {0, -1};
        lastKey = KEY_UP;
    } else if(IsKeyPressed(KEY_DOWN) && gamePtr->easySnakeGame.grid.snake.direction.y != -1) {
        gamePtr -> easySnakeGame.grid.snake.direction = {0, 1};
        lastKey = KEY_DOWN;
    } else if(IsKeyPressed(KEY_LEFT) && gamePtr->easySnakeGame.grid.snake.direction.x != 1) {
        gamePtr -> easySnakeGame.grid.snake.direction = {-1, 0};
        lastKey = KEY_LEFT;
    } else if(IsKeyPressed(KEY_RIGHT) && gamePtr->easySnakeGame.grid.snake.direction.x != -1) {
        gamePtr -> easySnakeGame.grid.snake.direction = {1, 0};
        lastKey = KEY_RIGHT;
    }
}

void EventHandler::processInputHardGame() {
    if(lastKey != KEY_NULL) {
        return;
    }
    if(IsKeyPressed(KEY_UP) && gamePtr -> hardSnakeGame.grid.snake.direction.y != 1) {
        gamePtr -> hardSnakeGame.grid.snake.direction = {0, -1};
        lastKey = KEY_UP;
    } else if(IsKeyPressed(KEY_DOWN) && gamePtr -> hardSnakeGame.grid.snake.direction.y != -1) {
        gamePtr -> hardSnakeGame.grid.snake.direction = {0, 1};
        lastKey = KEY_DOWN;
    } else if(IsKeyPressed(KEY_LEFT) && gamePtr -> hardSnakeGame.grid.snake.direction.x != 1) {
        gamePtr -> hardSnakeGame.grid.snake.direction = {-1, 0};
        lastKey = KEY_LEFT;
    } else if(IsKeyPressed(KEY_RIGHT) && gamePtr -> hardSnakeGame.grid.snake.direction.x != -1) {
        gamePtr -> hardSnakeGame.grid.snake.direction = {1, 0};
        lastKey = KEY_RIGHT;
    }
}


