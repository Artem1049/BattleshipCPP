#include <cstdlib>
#include <ctime>
#include "Utils.h"

namespace {
    bool seeded = false;
    void seed() {
        if (!seeded) {
            std::srand(std::time(nullptr));
            seeded = true;
        }
    }
}

std::pair<int,int> Utils::randomCoords() {
    seed();
    return {std::rand() % 10, std::rand() % 10};
}

bool Utils::randomBool() {
    seed();
    return std::rand() % 2;
}