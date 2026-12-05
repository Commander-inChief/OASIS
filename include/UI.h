

#pragma once

#include "raylib.h"

// Display the start menu
void DrawStartMenu();

// Display the score during the game
void DrawPlayingUI(int currentScore);

// Display the Game Over screen
void DrawGameOverScreen(int finalScore);

// Check if ENTER is pressed to start
bool IsStartKeyPressed();

// Check if ENTER is pressed to restart
bool IsRestartKeyPressed();
