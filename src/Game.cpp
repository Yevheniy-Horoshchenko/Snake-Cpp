#include "Game.h"
#include "Config.h"
#include <thread>

void Game::run() {
    apple.generateNewCoordinates(snake);

    char direction = getDefaultSnakeDirection();

    terminal.setup();

    while (true) {
        char key = terminal.getKey();

        if (key == 'w' || key == 'a' || key == 's' || key == 'd') {
            if (!isOppositeDirection(direction, key)) {
                direction = key;
            }
        }

        snake.move(direction);

        if (isWallCollision(snake)) {
            std::cout << "Game is over!\n";

            break;
        }

        if (apple.isEaten(snake)) {
            snake.grow(direction);

            if (isVictory(snake.getSize())) {
                std::cout << "You are win!!!\n";

                break;
            }

            apple.generateNewCoordinates(snake);
        }

        system("clear");
        render.gameBoard(snake, apple);

        if (snake.getSize() <= 5) {
            std::this_thread::sleep_for(std::chrono::milliseconds(700));
        } else if (snake.getSize() >= 6 && snake.getSize() <= 10) {
            std::this_thread::sleep_for(std::chrono::milliseconds(700));
        } else {
            std::this_thread::sleep_for(std::chrono::milliseconds(700));
        }
    }

    terminal.restore();
}

char Game::getDefaultSnakeDirection() const {
    return defaultSnakeDirection;
}

bool Game::isOppositeDirection(char current, char next) {
    if (current == 'w' && next == 's') {
        return true;
    }

    if (current == 'a' && next == 'd') {
        return true;
    }

    if (current == 's' && next == 'w') {
        return true;
    }

    if (current == 'd' && next == 'a') {
        return true;
    }

    return false;
}

bool Game::isWallCollision(const Snake& snake) const{
    int gameWidth = WIDTH - 2;
    int gameHeight = HEIGHT - 2;

    Point snakeHead = snake.getHead();
    const std::vector<Point>& snakeBody = snake.getBody();

    if (snakeHead.x < 0 || snakeHead.x >= gameWidth || 
        snakeHead.y < 0 || snakeHead.y >= gameHeight) {
        return true;
    }

    for (std::size_t i = 1; i < snake.getSize(); i++) {
        if (snakeHead.x == snakeBody[i].x && snakeHead.y == snakeBody[i].y) {
            return true;
        }
    }

    return false;
}

bool Game::isVictory(size_t snakeSize) {
    size_t sumOfCells = (WIDTH - 2) * (HEIGHT - 2);

    if (snakeSize == sumOfCells) {
        return true;
    }

    return false;
}