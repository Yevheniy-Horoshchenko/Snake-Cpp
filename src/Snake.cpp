#include "Snake.h"
#include "Config.h"
#include "Helper.h"

Snake::Snake() {
    Point head = Helper::getRandomCoordinates(WIDTH / 2, GAME_HEIGHT);
    body.push_back(head);
}

void Snake::move(char direction) {
    if (body.size() > 1) {
        for (std::size_t i = body.size() - 1; i > 0; i--) {
            body[i].x = body[i - 1].x;
            body[i].y = body[i - 1].y;
        }
    }

    switch (direction) {
        case 'w':
            body[0].y--;
            break;
        case 's':
            body[0].y++;
            break;
        case 'a':
            body[0].x--;
            break;
        case 'd':
            body[0].x++;
            break;
    }
}

void Snake::grow(char direction) {
    Point newSegment = {body.back().x,  body.back().y};

    if (body.size() == 1) {
        switch (direction) {
            case 'w':
                newSegment.y++;
                break;

            case 'a':
                newSegment.x++;
                break;

            case 's':
                newSegment.y--;
                break;

            case 'd':
                newSegment.x--;
                break;
        }
    }

    body.push_back(newSegment);
}

Point Snake::getHead() const {
    return body[0];
}

size_t Snake::getSize() const {
    return body.size();
}