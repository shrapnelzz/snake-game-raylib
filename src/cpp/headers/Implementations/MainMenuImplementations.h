#pragma once
#include "../MainMenu.h"
#include "../Constants.h"

MainMenu::MainMenu() {}
MainMenu::~MainMenu() {}

MainMenu::MainMenu(Game* game) : gamePtr(game), easyStartButton(&(gamePtr -> easySnakeGame)), hardStartButton(&(gamePtr -> hardSnakeGame)) {
    initButtons();
}

void MainMenu::drawMenu() {
    drawTitle();
    drawButtons();
}

void MainMenu::startMenu() {
    // Initialize the menu - reset button states
    easyStartButton.buttonTriggered = false;
    hardStartButton.buttonTriggered = false;
    easyStartButton.currentColor = easyStartButton.idleColor;
    easyStartButton.currentText = easyStartButton.idleText;
    hardStartButton.currentColor = hardStartButton.idleColor;
    hardStartButton.currentText = hardStartButton.idleText;
}

void MainMenu::updateMenu() {
    checkTriggerEasyStartButton();
    checkTriggerHardStartButton();
}

void MainMenu::drawTitle() {
    const char* title = "Snake Game";
    int titleFontSize = 60;
    int titleWidth = MeasureText(title, titleFontSize);
    DrawText(title, windowWidth / 2 - titleWidth / 2, windowHeight / 2 - 100 - titleFontSize / 2, titleFontSize, BLACK);
}

void MainMenu::drawButtons() {
    DrawRectangleRec(easyStartButton.buttonRect, easyStartButton.currentColor);
    DrawText(easyStartButton.currentText.c_str(), easyStartButton.position.x + (easyStartButton.size.x - MeasureText(easyStartButton.currentText.c_str(), 20)) / 2, easyStartButton.position.y + (easyStartButton.size.y - 20) / 2, 20, BLACK);
    DrawRectangleRec(hardStartButton.buttonRect, hardStartButton.currentColor);
    DrawText(hardStartButton.currentText.c_str(), hardStartButton.position.x + (hardStartButton.size.x - MeasureText(hardStartButton.currentText.c_str(), 20)) / 2, hardStartButton.position.y + (hardStartButton.size.y - 20) / 2, 20, BLACK);
}

void MainMenu::initButtons() {
    initEasyStartButton();
    initHardStartButton();
}

void MainMenu::initEasyStartButton() {
    easyStartButton.position = {windowWidth / 2 - 100, windowHeight / 2};
    easyStartButton.size = {200, 40};
    easyStartButton.idleColor = GREEN;
    easyStartButton.hoverColor = DARKGREEN;
    easyStartButton.clickColor = DARKGREEN;
    easyStartButton.textColor = WHITE;
    easyStartButton.currentColor = easyStartButton.idleColor;
    easyStartButton.idleText = "Start Easy Game";
    easyStartButton.hoverText = "Start Easy Game";
    easyStartButton.clickText = "Starting...";
    easyStartButton.currentText = easyStartButton.idleText;
    easyStartButton.buttonRect = {easyStartButton.position.x, easyStartButton.position.y, easyStartButton.size.x, easyStartButton.size.y};
    
    easyStartButton.associatedObject = &(gamePtr -> easySnakeGame);
    easyStartButton.startAction = &SnakeGame::startGame;
}

void MainMenu::initHardStartButton() {
    hardStartButton.position = {windowWidth / 2 - 100, windowHeight / 2 + 60};
    hardStartButton.size = {200, 40};
    hardStartButton.idleColor = RED;
    hardStartButton.hoverColor = MAROON;
    hardStartButton.clickColor = MAROON;
    hardStartButton.textColor = WHITE;
    hardStartButton.currentColor = hardStartButton.idleColor;
    hardStartButton.idleText = "Start Hard Game";
    hardStartButton.hoverText = "Start Hard Game";
    hardStartButton.clickText = "Starting...";
    hardStartButton.currentText = hardStartButton.idleText;
    hardStartButton.buttonRect = {hardStartButton.position.x, hardStartButton.position.y, hardStartButton.size.x, hardStartButton.size.y};
    
    hardStartButton.associatedObject = &(gamePtr -> hardSnakeGame);
    hardStartButton.startAction = &SnakeGame::startGame;
}

void MainMenu::checkTriggerEasyStartButton() {
    float currentTime = GetTime();
    if(easyStartButton.buttonTriggered && (currentTime - easyStartButton.buttonTriggeredTime) > 1.0f * FPSButton / FPSGlobal) {
        easyStartButton.buttonTriggered = false;
        this -> gamePtr -> currentlyInMenu = false;
        this -> gamePtr -> currentlyInEasyMode = true;
        this -> gamePtr -> startEasyGameFlag = true;
        easyStartButton.trigger();
    }
}

void MainMenu::checkTriggerHardStartButton() {
    float currentTime = GetTime();
    if(hardStartButton.buttonTriggered && (currentTime - hardStartButton.buttonTriggeredTime) > 1.0f * FPSButton / FPSGlobal) {
        hardStartButton.buttonTriggered = false;
        this -> gamePtr -> currentlyInMenu = false;
        this -> gamePtr -> currentlyInHardMode = true;
        this -> gamePtr -> startHardGameFlag = true;
        hardStartButton.trigger();
    }
}