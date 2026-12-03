#pragma once

#include "Snake.h"
#include "Apple.h"
class Render {
    public:
        void gameBoard(const Snake& snake, const Apple& apple);
        void horizontalBorder(int width);
        bool isSnakeSegment(int gameHeight, int gameWidth, const Snake& snake);
};