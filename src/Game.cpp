#include "Game.h"

bool checkCollision(const Dinosaur& dino, const Obstacle obstacles[], int obstacleCount)
{
    Rectangle dinoRect = GetDinosaurRect(dino);

    for (int i = 0; i < obstacleCount; ++i)
    {
        Rectangle obstacleRect = {
            obstacles[i].x,
            obstacles[i].y,
            obstacles[i].width,
            obstacles[i].height
        };

        if (CheckCollisionRecs(dinoRect, obstacleRect))
        {
            return true;
        }
    }

    return false;
}

void updateGame(GameState& state, const Dinosaur& dino, const Obstacle obstacles[], int obstacleCount)
{
    if (state == GameState::PLAYING)
    {
        if (checkCollision(dino, obstacles, obstacleCount))
        {
            state = GameState::GAME_OVER;
        }
    }
}

void resetGame(GameState& state, Dinosaur& dino, Obstacle obstacles[], int obstacleCount, int screenWidth, int groundY)
{
    ResetDinosaur(dino);

    PlaceObstacle(obstacles, screenWidth, groundY);

    state = GameState::PLAYING;
}

