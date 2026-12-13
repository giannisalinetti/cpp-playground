#include <cassert>
#include <complex>
int main() {
    const std::complex<double> value{3, 4};
    assert(std::abs(value) == 5);
}
