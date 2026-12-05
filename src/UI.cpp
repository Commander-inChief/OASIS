


#include "UI.h"

// Helper function to center text on the screen
static void DrawCenteredText(const char* text, int y, int fontSize, Color color)
{
    int textWidth = MeasureText(text, fontSize);

    DrawText(
        text,
        (GetScreenWidth() - textWidth) / 2,
        y,
        fontSize,
        color
    );
}

// Display the start menu
void DrawStartMenu()
{
    int screenHeight = GetScreenHeight();

    DrawCenteredText("OASIS DINO RUN",
        screenHeight / 2 - 100, 40, DARKGRAY);

    DrawCenteredText("Avoid the cacti!",
        screenHeight / 2 - 40, 25, GRAY);

    DrawCenteredText("Press ENTER to start",
        screenHeight / 2 + 30, 22, DARKBLUE);

    DrawCenteredText("Press SPACE to jump",
        screenHeight / 2 + 70, 20, GRAY);
}

// Display the current score during gameplay
void DrawPlayingUI(int currentScore)
{
    const char* scoreText = TextFormat("SCORE: %06i", currentScore);

    int textWidth = MeasureText(scoreText, 24);

    DrawText(
        scoreText,
        GetScreenWidth() - textWidth - 20,
        20,
        24,
        DARKGRAY
    );

    DrawText("SPACE: JUMP", 20, 20, 20, DARKGRAY);
}

// Display the Game Over screen
void DrawGameOverScreen(int finalScore)
{
    int screenHeight = GetScreenHeight();

    DrawCenteredText("GAME OVER",
        screenHeight / 2 - 90, 45, RED);

    const char* scoreText = TextFormat("Final score: %i", finalScore);

    DrawCenteredText(scoreText,
        screenHeight / 2 - 25, 25, DARKGRAY);

    DrawCenteredText("Press ENTER to restart",
        screenHeight / 2 + 35, 22, DARKBLUE);
}

// Check if ENTER is pressed to start
bool IsStartKeyPressed()
{
    return IsKeyPressed(KEY_ENTER);
}

// Check if ENTER is pressed to restart
bool IsRestartKeyPressed()
{
    return IsKeyPressed(KEY_ENTER);
}
