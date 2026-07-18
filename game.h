#ifndef GAME_H
#define GAME_H

#include "Snake.h"
#include "Food.h"

class Game
{
public:
    Snake snake;
    Food food;
    bool running;
    bool paused;
    int score;
    int highScore;
    double lastUpdateTime;

    Game();

    void Draw();
    void Update();

    void CheckCollisionWithFood();
    void CheckCollisionWithEdges();
    void CheckCollisionWithTail();
    
    void Reset();
    void LoadHighScore();
    void SaveHighScore();
};

#endif