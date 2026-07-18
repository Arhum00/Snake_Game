#ifndef FOOD_H
#define FOOD_H

#include <raylib.h>
#include <vector>
#include "Position.h"

using namespace std;

class Food
{
public:
    Position position;

    Food();

    void Draw();

    void GenerateRandomPosition(vector<Position> snakeBody);
};

#endif