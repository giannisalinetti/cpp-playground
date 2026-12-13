#include <iostream>
#include <string>
#include <string_view>

int main() {
    const std::string record = "sensor:42";
    std::string_view view = record;
    std::cout << view.substr(0, 6) << "\n";
    std::cout << view.substr(7) << "\n";
}
