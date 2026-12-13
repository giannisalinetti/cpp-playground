#include "wave.h"

Wave::Wave() : currentShape(Shape::SINE) {}

Wave::~Wave() {}

void Wave::setShape(Shape shape) {
    currentShape = shape;
}

Wave::Shape Wave::getShape() const {
    return currentShape;
}

Wave::Shape Wave::updateShape() {
    // Placeholder for shape update logic
    currentShape = getShape();
    return currentShape;
}