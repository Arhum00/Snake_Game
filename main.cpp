#include <raylib.h>
#include "Game.h"
#include "Colors.h"


int main()
{
    InitWindow(900,600,"Snake Game");

    Game game;

    while(!WindowShouldClose())
    {
        if(game.running)
        {
            if(IsKeyPressed(KEY_UP))
                game.snake.MoveUp();

            if(IsKeyPressed(KEY_DOWN))
                game.snake.MoveDown();

            if(IsKeyPressed(KEY_LEFT))
                game.snake.MoveLeft();

            if(IsKeyPressed(KEY_RIGHT))
                game.snake.MoveRight();
        }

        if(!game.running)
        {
            if(IsKeyPressed(KEY_ENTER))
                game.Reset();
        }

        if(IsKeyPressed(KEY_SPACE))
{
    game.paused = !game.paused;
}
        SetTargetFPS(60);
        game.Update();

        BeginDrawing();

        ClearBackground(background);

        DrawRectangleLines(0, 0, 900, 600, BLACK);

        game.Draw();

        if(game.paused)
{
    DrawText("PAUSED",
             350,
             280,
             50,
             RED);
}

        if(!game.running)
{
    if(game.score == 597)
    {
        DrawText("YOU WIN!",
                 300,
                 250,
                 60,
                 GREEN);
    }
    else
    {
        DrawText("GAME OVER",
                 260,
                 250,
                 60,
                 RED);
    }

    DrawText("Press ENTER to Restart",
             220,
             330,
             30,
             BLACK);
}

        EndDrawing();
    }

    CloseWindow();

    return 0;
}