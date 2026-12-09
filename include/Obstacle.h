#pragma once

const int NUMBER_OF_OBSTACLES = 3;

struct Obstacle
{
	float x;
	float y;
	float width;
	float height;
	float speed;
};

void PlaceObstacle(Obstacle cacti[], int screenWidth, int groundY);
void DrawObstacle(const Obstacle cacti[]);
void UpdateObstacle(Obstacle cacti[], int screenWidth);
void LoadObstacleTexture();
void UnloadObstacleTexture();
