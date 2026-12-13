#include "wave.h"
#include <iostream>

int main() {
    Wave wave;
    wave.setShape(Wave::Shape::SQUARE);
    std::cout << "Current wave shape: " << static_cast<int>(wave.getShape()) << std::endl;
    return 0;
}