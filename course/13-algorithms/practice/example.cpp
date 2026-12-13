#include <algorithm>
#include <cassert>
#include <vector>
int main() {
    const std::vector<int> values{1, 4, 2};
    const auto found = std::find_if(values.begin(), values.end(), [](int v) { return v > 3; });
    assert(found != values.end() && *found == 4);
}
