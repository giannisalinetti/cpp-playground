// Start from this working example. Follow the task in README.md.
#include <complex>
#include <iostream>

int main() {
    std::complex<double> value(3.0, 4.0);
    std::cout << value.real() << "\n" << value.imag() << "\n";
    std::cout << std::abs(value) << "\n";
}
