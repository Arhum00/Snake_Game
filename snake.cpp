#include "Snake.h"
#include "Colors.h"

Snake::Snake()
{
    body.push_back(Position(10, 10));
    body.push_back(Position(9, 10));
    body.push_back(Position(8, 10));

    direction = Position(1, 0);
}

void Snake::Draw()
{
    for (Position segment : body)
    {
        DrawRectangleRounded(
    Rectangle{
        (float)(segment.x * 30 + 2),
        (float)(segment.y * 30 + 2),
        26,
        26
    },
    0.3f,
    6,
    darkGreen
);
    }
}

void Snake::Update()
{
    body.insert(body.begin(),
                Position(body[0].x + direction.x,
                         body[0].y + direction.y));

    if(addSegment)
    {
        addSegment = false;
    }
    else
    {
        body.pop_back();
    }
}

void Snake::MoveUp()
{
    if(direction.y != 1)
    {
        direction = Position(0,-1);
    }
}

void Snake::MoveDown()
{
    if(direction.y != -1)
    {
        direction = Position(0,1);
    }
}

void Snake::MoveLeft()
{
    if(direction.x != 1)
    {
        direction = Position(-1,0);
    }
}

void Snake::MoveRight()
{
    if(direction.x != -1)
    {
        direction = Position(1,0);
    }
}

void Snake::Grow()
{
    addSegment = true;
}