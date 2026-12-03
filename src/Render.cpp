#include <iostream>
#include "Render.h"
#include "Config.h"

void Render::gameBoard(const Snake& snake, const Apple& apple) {
    horizontalBorder(WIDTH);

    int gameHeight = HEIGHT - 2;
    int gameWidth = WIDTH - 2;

    Point appleCoordinates = apple.getCoordinates();
    Point snakeHead = snake.getHead();

    for (int j = 0; j < gameHeight; j++) {
        std::cout << "#";

        for (int i = 0; i < gameWidth; i++) {
            if (j == appleCoordinates.y && i == appleCoordinates.x) {
                std::cout << "@";

                continue;
            }

            if (j == snakeHead.y && i == snakeHead.x) {
                std::cout << "0";

                continue;
            }

            if (isSnakeSegment(j, i, snake)) {
                std::cout << '*';

                continue;
            }

            std::cout << " ";
        }

        std::cout  << "#" << '\n';
    }

    horizontalBorder(WIDTH);
}

void Render::horizontalBorder(int width) {
    for (int i = 0; i < width; i++) {
        std::cout << "#";
    }

    std::cout << '\n';
}

bool Render::isSnakeSegment(int gameHeight, int gameWidth, const Snake& snake) {
    const std::vector<Point>& snakeBody = snake.getBody();

    for (std::size_t s = 1; s < snake.getSize(); s++) {
        if (gameHeight == snakeBody[s].y && gameWidth == snakeBody[s].x) {
            return true;
        }
    }

    return false;
}