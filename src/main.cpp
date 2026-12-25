
#include "raylib.h"

#include "Dinosaur.h"
#include "Obstacle.h"
#include "Game.h"
#include "Score.h"
#include "UI.h"

int main()
{
    // Window settings
    const int screenWidth = 1000;
    const int screenHeight = 450;
    const int groundY = 360;

    // Initialize window
    InitWindow(screenWidth, screenHeight, "OASIS DINO RUN");
    SetTargetFPS(60);

    // Initialize dinosaur
    Dinosaur dino;
    InitDinosaur(dino, 100.0f, (float)groundY);

    // Initialize obstacles
    Obstacle obstacles[NUMBER_OF_OBSTACLES];

    PlaceObstacle(obstacles, screenWidth, groundY);
    LoadObstacleTexture();

    // Initialize score
    Score score;
    InitScore(score);

    // Set initial game state
    GameState gameState = GameState::MENU;

    // Main game loop
    while (!WindowShouldClose())
    {
        float deltaTime = GetFrameTime();

        // Update game
        switch (gameState)
        {
        case GameState::MENU:

            if (IsStartKeyPressed())
            {
                resetGame(
                    gameState,
                    dino,
                    obstacles,
                    NUMBER_OF_OBSTACLES,
                    screenWidth,
                    groundY
                );

                ResetScore(score);
            }

            break;

        case GameState::PLAYING:

            UpdateDinosaur(dino);

            UpdateObstacle(obstacles, screenWidth);

            UpdateScore(score, deltaTime);

            updateGame(
                gameState,
                dino,
                obstacles,
                NUMBER_OF_OBSTACLES
            );

            break;

        case GameState::GAME_OVER:

            if (IsRestartKeyPressed())
            {
                resetGame(
                    gameState,
                    dino,
                    obstacles,
                    NUMBER_OF_OBSTACLES,
                    screenWidth,
                    groundY
                );

                ResetScore(score);
            }

            break;
        }

        // Draw everything
        BeginDrawing();

        ClearBackground(RAYWHITE);

        // Draw ground
        DrawLine(
            0,
            groundY,
            screenWidth,
            groundY,
            DARKGRAY
        );

        switch (gameState)
        {
        case GameState::MENU:

            DrawStartMenu();

            break;

        case GameState::PLAYING:

            DrawDinosaur(dino);

            DrawObstacle(obstacles);

            DrawPlayingUI(score.points);

            break;

        case GameState::GAME_OVER:

            DrawDinosaur(dino);

            DrawObstacle(obstacles);

            DrawGameOverScreen(score.points);

            break;
        }

        EndDrawing();
    }

    // Release textures
    UnloadDinosaur(dino);
    UnloadObstacleTexture();

    // Close game window
    CloseWindow();

    return 0;
}