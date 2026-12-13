export module Chorus;

export class Chorus {
public:
    void setDepth(float depth);
    float getDepth() const;

    void setRate(float rate);
    float getRate() const;

private:
    float depth = 0.0f;
    float rate = 0.0f;
};

// Definitions live in the same module interface unit; only exported names are visible to importers.
void Chorus::setDepth(float newDepth) { depth = newDepth; }
float Chorus::getDepth() const { return depth; }

void Chorus::setRate(float newRate) { rate = newRate; }
float Chorus::getRate() const { return rate; }
