#include "../Food.h"
#include "../Constants.h"

Food::Food(Grid* grid) : gridPtr(grid) {
    position = {(float)GetRandomValue(0, playingGridWidth / 2 - 1), (float)GetRandomValue(0, playingGridHeight / 2 - 1)};
    Image foodImage = LoadImage("src/resources/food.png");
    ImageResize(&foodImage, cellSize, cellSize);
    foodTexture = LoadTextureFromImage(foodImage);
    UnloadImage(foodImage);
    DrawTexture(foodTexture, position.x * cellSize + offset, position.y * cellSize + offset, RAYWHITE); 
}

inline void Food::getNewPosition() {
    position = getRandomPosition();
    while (gridPtr->snake.cells.find(position) != gridPtr->snake.cells.end()) {
        position = getRandomPosition();
    }
}

inline void Food::drawFood() {
    DrawTexture(foodTexture, position.x * cellSize + gridPtr->gridOrigin.x, position.y * cellSize + gridPtr->gridOrigin.y, RAYWHITE);
}

inline void Food::reset() {
    getNewPosition();
}