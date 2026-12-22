#pragma once
#include "Dinosaur.h"
#include "Obstacle.h"

// The different states of the game
enum class GameState {
    MENU,
    PLAYING,
    GAME_OVER
};

// Check if the dinosaur collides with an obstacle
bool checkCollision(
    const Dinosaur& dino,
    const Obstacle obstacles[],
    int obstacleCount
);

// Update the game state
void updateGame(
    GameState& state,
    const Dinosaur& dino,
    const Obstacle obstacles[],
    int obstacleCount
);

// Reset the game
void resetGame(
    GameState& state,
    Dinosaur& dino,
    Obstacle obstacles[],
    int obstacleCount,
    int screenWidth,
    int groundY
);
