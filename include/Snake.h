#pragma once

#include <vector>
#include <cstddef>
#include "Point.h"

class Snake {
    private:
        std::vector<Point> body;
    public:
        Snake();

        const std::vector<Point>& getBody() const {
            return body;
        }

        size_t getSize() const;
        void move(char direction);
        void grow(char direction);
        Point getHead() const;
};