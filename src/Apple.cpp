#include "Apple.h"
#include "Config.h"
#include "Helper.h"

bool Apple::isEaten(const Snake& snake) const {
    Point snakeHead = snake.getHead();

    if (coordinates.x == snakeHead.x && coordinates.y == snakeHead.y) {
        return true;
    }

    return false;
}

void Apple::generateNewCoordinates(const Snake& snake) {
    Point newAppleCoordinates; 
    bool isTaken;

    do {
        isTaken = false;
        newAppleCoordinates = Helper::getRandomCoordinates(INDEXED_GAME_WIDTH,  INDEXED_GAME_HEIGHT);

        for (const auto& segment : snake.getBody()) {
            if (segment.x == newAppleCoordinates.x && segment.y == newAppleCoordinates.y) {
                isTaken = true;
                break;
            }
        }
    } while (isTaken);

    coordinates.x = newAppleCoordinates.x;
    coordinates.y = newAppleCoordinates.y;
}

Point Apple::getCoordinates() const {
    return coordinates;
}