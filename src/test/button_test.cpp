#include <raylib.h>

int main(void)
{
    const int screenWidth = 800;
    const int screenHeight = 450;
    InitWindow(screenWidth, screenHeight, "Raylib Clickable Button");

    // Define the button's properties
    Rectangle button = { screenWidth/2.0f - 100, screenHeight/2.0f - 25, 200, 50 };
    Color buttonColor = DARKBLUE;
    const char* buttonText = "Click Me!";
    int clickCounter = 0;

    SetTargetFPS(60);

    while (!WindowShouldClose())
    {
        // 1. UPDATE
        // -----------------------------------------------------
        Vector2 mousePos = GetMousePosition();

        // Check if the mouse is over the button
        if (CheckCollisionPointRec(mousePos, button))
        {
            buttonColor = BLUE; // Hover color

            // Check if the button is clicked
            if (IsMouseButtonReleased(MOUSE_BUTTON_LEFT))
            {
                clickCounter++;
                buttonText = "Clicked!";
            }
        }
        else
        {
            buttonColor = DARKBLUE; // Idle color
            buttonText = "Click Me!";
        }

        // 2. DRAW
        // -----------------------------------------------------
        BeginDrawing();
        ClearBackground(RAYWHITE);

        // Draw the button
        DrawRectangleRec(button, buttonColor);

        // Draw the button text (centered)
        int textWidth = MeasureText(buttonText, 20);
        DrawText(buttonText, button.x + button.width/2 - textWidth/2, button.y + button.height/2 - 10, 20, WHITE);

        // Draw the click counter
        DrawText(TextFormat("Clicks: %i", clickCounter), 10, 10, 20, DARKGRAY);

        EndDrawing();
    }

    CloseWindow();
    return 0;
}