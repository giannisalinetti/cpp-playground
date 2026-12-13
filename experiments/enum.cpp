#include <iostream>

using namespace std;

enum class Color {
    RED,
    GREEN,
    BLUE
};

Color& operator++(Color& c) {
    switch (c) {
        case Color::RED:
            return c = Color::GREEN;
        case Color::GREEN:
            return c = Color::BLUE;
        case Color::BLUE:
            return c = Color::RED;
    }
    return c;  // unreachable for valid values, but a Color can hold any int value of its underlying type
}

int main() {

        Color c1 = Color::RED; // Create an instance of the Color enum class and assign it the value RED
        Color c2 = Color::GREEN; // Create an instance of the Color enum class and assign it the value GREEN
        Color c3 = Color::BLUE; // Create an instance of the Color enum class and assign it the value BLUE

        cout << "Color c1: " << static_cast<int>(c1) << endl; // Output the integer value of c1 (0 for RED)
        cout << "Color c2: " << static_cast<int>(c2) << endl; // Output the integer value of c2 (1 for GREEN)
        cout << "Color c3: " << static_cast<int>(c3) << endl; // Output the integer value of c3 (2 for BLUE)

        cout << "Color::RED: " << int(Color::RED) << endl; // Output the integer value of Color::RED (0)
        cout << "Color::GREEN: " << int(Color::GREEN) << endl; // Output the integer value of Color::GREEN (1)
        cout << "Color::BLUE: " << int(Color::BLUE) << endl; // Output the integer value of Color::BLUE (2)


        // Increment the color using the overloaded operator++
        ++c1; // Increment c1 from RED to GREEN
        cout << "After incrementing c1: " << static_cast<int>(c1) << endl; // Output the integer value of c1 after incrementing (1 for GREEN)

}   