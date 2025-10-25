#include "../Grid.h"
#include "../Constants.h"

void Grid::drawGrid() {
    for (int i = 0; i <= playingGridWidth; i++) {
        Vector2 start = {gridOrigin.x + i * cellSize, gridOrigin.y};
        Vector2 end = {gridOrigin.x + i * cellSize, gridOrigin.y + playingGridHeight * cellSize};
        if(i == 0 || i == playingGridHeight) DrawLineEx(start, end, 4.0f, DARKGRAY);
        else DrawLineEx(start, end, 1.0f, DARKGRAY);
    }
    for (int j = 0; j <= playingGridHeight; j++) {
        Vector2 start = {gridOrigin.x, gridOrigin.y + j * cellSize};
        Vector2 end = {gridOrigin.x + playingGridWidth * cellSize, gridOrigin.y + j * cellSize};
        if(j == 0 || j == playingGridHeight) DrawLineEx(start, end, 4.0f, DARKGRAY);
        else DrawLineEx(start, end, 1.0f, DARKGRAY);
    }
}