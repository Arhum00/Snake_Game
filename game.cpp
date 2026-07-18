#include "Game.h"
#include "Colors.h"
#include <raylib.h>
#include <fstream>
Game::Game()
{
    running = true;
paused = false;
    score = 0;
    lastUpdateTime = GetTime();

    LoadHighScore();

    food.GenerateRandomPosition(snake.body);
}

void Game::Draw()
{
    for(int i = 0; i <= 30; i++)
{
    DrawLine(i * 30, 0, i * 30, 600, DARKGRAY);
}

for(int i = 0; i <= 20; i++)
{
    DrawLine(0, i * 30, 900, i * 30, DARKGRAY);
}
    food.Draw();

    snake.Draw();

    DrawText(TextFormat("Score : %i", score),
             20,
             20,
             30,
             BLACK);

    DrawText(TextFormat("High Score : %i", highScore),
             600,
             20,
             30,
             BLACK);
}

void Game::Update()
{
    if(!running || paused)
        return;

    double currentTime = GetTime();

    if(currentTime - lastUpdateTime >= 0.15)
    {
        lastUpdateTime = currentTime;

        snake.Update();

        CheckCollisionWithFood();
        CheckCollisionWithEdges();
        CheckCollisionWithTail();
    }
}

void Game::CheckCollisionWithFood()
{
    if(snake.body[0].x == food.position.x &&
       snake.body[0].y == food.position.y)
    {
        snake.Grow();

        food.GenerateRandomPosition(snake.body);

        score++;

        if(score > highScore)
        {
            highScore = score;
            SaveHighScore();
        }

        // Win condition
        if(score == 597)
        {
            running = false;
        }
    }
}
void Game::CheckCollisionWithEdges()
{
    if(snake.body[0].x < 0 ||
       snake.body[0].x >= 30 ||
       snake.body[0].y < 0 ||
       snake.body[0].y >= 20)
    {
        running = false;
    }
}

void Game::CheckCollisionWithTail()
{
    for(int i = 1; i < snake.body.size(); i++)
    {
        if(snake.body[0].x == snake.body[i].x &&
           snake.body[0].y == snake.body[i].y)
        {
            running = false;
        }
    }
}

void Game::Reset()
{
    snake = Snake();
    food.GenerateRandomPosition(snake.body);

    score = 0;
    running = true;
}

void Game::LoadHighScore()
{
    std::ifstream file("highscore.txt");

    if(file.is_open())
    {
        file >> highScore;
        file.close();
    }
    else
    {
        highScore = 0;
    }
}

void Game::SaveHighScore()
{
    std::ofstream file("highscore.txt");

    if(file.is_open())
    {
        file << highScore;
        file.close();
    }
}