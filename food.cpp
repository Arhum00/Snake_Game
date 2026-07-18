#include "Food.h"
#include "Colors.h"
#include <cstdlib>
#include <ctime>

Food::Food()
{
    srand(time(NULL));
    position = Position(15, 10);
}

void Food::Draw()
{
    DrawCircle(position.x * 30 + 15,
               position.y * 30 + 15,
               12,
               RED);

    DrawCircle(position.x * 30 + 15,
               position.y * 30 + 15,
               5,
               MAROON);
}
void Food::GenerateRandomPosition(vector<Position> snakeBody)
{
    bool onSnake;

    do
    {
        onSnake = false;

        position.x = rand() % 30;
        position.y = rand() % 20;

        for (Position segment : snakeBody)
        {
            if (segment.x == position.x &&
                segment.y == position.y)
            {
                onSnake = true;
                break;
            }
        }

    } while (onSnake);
}