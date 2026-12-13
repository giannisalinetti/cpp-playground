#include <cassert>
#include <map>
#include <string>
int main() {
    std::map<std::string, int> counts;
    ++counts["sensor"];
    assert(counts.at("sensor") == 1);
}
