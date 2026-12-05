
#pragma once

struct Score
{
    int points;
    float timeAccumulator;
};

void InitScore(Score& score);
void UpdateScore(Score& score, float deltaTime);
void ResetScore(Score& score);

