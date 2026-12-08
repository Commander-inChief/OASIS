#include "Obstacle.h"
#include "raylib.h"

Texture2D cactusPicture;

void PlaceObstacle(Obstacle cacti[], int screenWidth, int groundY)
{
	for (int i = 0; i < NUMBER_OF_OBSTACLES; i++)
	{
		cacti[i].width = 30;
		cacti[i].height = 50;
		cacti[i].speed = 5;
		cacti[i].x = screenWidth + i * 300;
		cacti[i].y = groundY - cacti[i].height;

	}
}

void DrawObstacle(const Obstacle cacti[])
{
	for (int i = 0; i < NUMBER_OF_OBSTACLES; i++) {
		Rectangle source = { 0, 0, (float)cactusPicture.width, (float)cactusPicture.height };
		Rectangle dest = { cacti[i].x, cacti[i].y, cacti[i].width, cacti[i].height };
		DrawTexturePro(cactusPicture, source, dest, Vector2{ 0, 0 }, 0, WHITE);
	}
}

void UpdateObstacle(Obstacle cacti[], int screenWidth) 
{
	for (int i = 0; i < NUMBER_OF_OBSTACLES; i++) {
		cacti[i].x = cacti[i].x - cacti[i].speed;
		if (cacti[i].x + cacti[i].width < 0) {
			cacti[i].x = screenWidth;
		}
	}
}

void LoadObstacleTexture()
{
	cactusPicture = LoadTexture("resources/cactus.png");
}

void UnloadObstacleTexture()
{
	UnloadTexture(cactusPicture);
}