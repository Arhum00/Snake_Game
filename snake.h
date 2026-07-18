#ifndef SNAKE_H
#define SNAKE_H

#include <vector>
#include "Position.h"
#include <raylib.h>

using namespace std;

class Snake
{
public:
    vector<Position> body;
    Position direction;

    bool addSegment = false;

    Snake();

    void Draw();
    void Update();

    void MoveUp();
    void MoveDown();
    void MoveLeft();
    void MoveRight();

    void Grow();
};

#endif