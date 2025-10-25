#include "headers/Implementations/Implementations.h"

int main() {
    InitWindow(windowWidth, windowHeight, "Snake Game");
    SetTargetFPS(FPSGlobal);

    Game game = Game();
    while (!WindowShouldClose()) {
        BeginDrawing();
        game.drawGame();
        ClearBackground(gridColor);
        EndDrawing();
        game.processInput();
        game.updateGame();
    }
    CloseWindow();

    return 0;
}