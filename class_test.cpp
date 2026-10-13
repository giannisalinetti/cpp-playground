#include <iostream>

using namespace std;

class SineWave {
    public:

        // Constructor to initialize frequency and amplitude
        SineWave(double freq, double amp) : frequency(freq), amplitude(amp) {}
        
        ~SineWave() {
            // Destructor can be used for cleanup if needed
        }

        void display_properties() {
            cout << "Frequency: " << frequency << " Hz" << endl;
            cout << "Amplitude: " << amplitude << endl;
        }

    private:
        // Private members can be added here if needed
        double frequency;
        double amplitude;

};

int main() {
    //SineWave wave(440.0, 1.0); // Create a SineWave object with frequency 440 Hz and amplitude 1.0
    SineWave* wave = new SineWave(440.0, 1.0); // Dynamically allocate a SineWave object on the heap
    wave->display_properties(); // Display the properties of the sine wave (must use a pointer to access the object)

    delete wave; // Explicitly delete the object to call the destructor (works only on the heap-allocated object)

    return 0;
}