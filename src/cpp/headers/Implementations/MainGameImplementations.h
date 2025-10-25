#pragma once
#include "../MainGame.h"
#include "../SnakeGame.h"
#include "../MainMenu.h"
#include "../EventHandler.h"

Game::Game() : 
    easySnakeGame(this),
    hardSnakeGame(this),
    mainMenu(this),
    currentlyInMenu(true), 
    currentlyInEasyMode(false), 
    currentlyInHardMode(false), 
    startMenuFlag(true), 
    startEasyGameFlag(false), 
    startHardGameFlag(false),
    eventHandler(new EventHandler())
{
    eventHandler->gamePtr = this;
    mainMenu.startMenu();
    startMenuFlag = false;
}

Game::~Game() {
    delete eventHandler;
}

void Game::startGame() {
    mainMenu.startMenu();
}

void Game::drawGame() {
    if (currentlyInMenu) {
        mainMenu.drawMenu();
    } else if (currentlyInEasyMode) {
        easySnakeGame.drawGame();
    } else if (currentlyInHardMode) {
        hardSnakeGame.drawGame();
    }
}

void Game::processInput() {
    eventHandler->processInput();
}

void Game::updateGame() {
    if (startMenuFlag) {
        mainMenu.startMenu();
        startMenuFlag = false;
        currentlyInMenu = true;
    } else if (startEasyGameFlag) {
        easySnakeGame.startGame();
        currentlyInEasyMode = true;
        startEasyGameFlag = false;
    } else if (startHardGameFlag) {
        hardSnakeGame.startGame();
        currentlyInHardMode = true;
        startHardGameFlag = false;
    } else {
        if (currentlyInMenu) {
            mainMenu.updateMenu();
        } else if (currentlyInEasyMode) {
            easySnakeGame.updateGame();
        } else if (currentlyInHardMode) {
            hardSnakeGame.updateGame();
        }
    }
}