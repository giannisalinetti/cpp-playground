export module Chorus;

export class Chorus {
public:
    Chorus();
    ~Chorus();  

    void setDepth(float depth);
    float getDepth() const;

    void setRate(float rate);
    float getRate() const;

private:
    float depth;
    float rate;
};