# Snake Game in C++

A Snake game built using C++ and Raylib.

## Features

- Snake movement
- Food collection
- Score
- High score saving
- Pause
- Restart
- Collision detection

## Technologies

- C++
- Raylib
- VS Code
- MSYS2 UCRT64

## How to Run

g++ main.cpp Game.cpp Snake.cpp Food.cpp Position.cpp Colors.cpp -o SnakeGame.exe $(pkg-config --cflags --libs raylib)

./SnakeGame.exe