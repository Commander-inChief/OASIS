

#include "Score.h"

void InitScore(Score& score)
{
    score.points = 0;
    score.timeAccumulator = 0.0f;
}

void UpdateScore(Score& score, float deltaTime)
{
    score.timeAccumulator += deltaTime;

    while (score.timeAccumulator >= 0.1f)
    {
        score.points++;
        score.timeAccumulator -= 0.1f;
    }
}

void ResetScore(Score& score)
{
    score.points = 0;
    score.timeAccumulator = 0.0f;
}
