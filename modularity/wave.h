#ifndef WAVE_H
#define WAVE_H

class Wave {
    public
    :
        Wave();
        ~Wave();

        enum class Shape {
            SINE,
            SQUARE,
            TRIANGLE,
            SAWTOOTH
        };

        void setShape(Shape shape);

        Shape getShape() const;

        Shape updateShape();

    private:
        Shape currentShape;
};

#endif // WAVE_H
