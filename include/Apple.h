#pragma once

#include <vector>
#include "Point.h"
#include "Snake.h"

class Apple {
    private:
        Point coordinates;
    public:
        bool isEaten(const Snake& snake) const;
        void generateNewCoordinates(const Snake& snake);
        Point getCoordinates() const;
};