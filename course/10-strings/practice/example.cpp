#include <cassert>
#include <string>
#include <string_view>
int main() {
    const std::string name = "reading:42";
    const std::string_view view(name);
    assert(view.substr(0, 7) == "reading");
}
