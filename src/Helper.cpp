#include "Helper.h"
#include <random>

Point Helper::getRandomCoordinates(int maxWidth, int maxHeight) {
    static std::mt19937 generator(std::random_device{}());

    std::uniform_int_distribution<int> randomX(0, maxWidth);
    std::uniform_int_distribution<int> randomY(0, maxHeight);

    return {randomX(generator), randomY(generator)};
}