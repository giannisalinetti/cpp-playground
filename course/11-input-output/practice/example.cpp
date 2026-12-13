#include <cassert>
#include <sstream>
#include <string>
int main() {
    std::istringstream input("sensor 42");
    std::string name;
    int value = 0;
    input >> name >> value;
    assert(name == "sensor" && value == 42);
}
