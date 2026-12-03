#pragma once

#include <iostream>
#include "Point.h"
#include "Snake.h"
#include "Apple.h"
#include "Render.h"
#include "Terminal.h"

class Game {
    private:
        char defaultSnakeDirection = 'd';
        Snake snake;
        Apple apple;
        Render render;
        Terminal terminal;

    public:
        char getDefaultSnakeDirection() const;
        bool isOppositeDirection(char current, char next);
        bool isWallCollision(const Snake& snake) const;
        bool isVictory(size_t snakeSize);
        void run();
};