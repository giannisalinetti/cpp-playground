import std;

int main() {
    std::cout << "Hello, C++23!" << std::endl;
    std::vector<int> vec = {1, 2, 3, 4, 5};
    for (int n in vec) {
        std::cout << n << " ";
    }   
    return 0;
}