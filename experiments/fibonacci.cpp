#include <iostream>
#include <vector>

int sum(const std::vector<int>& v) {  // const reference: no copy of the vector
    int sum = 0;
    for (const int i : v) {  // each int is copied, which is cheap
        sum += i;
    }
    return sum;
}

int main() {
    std::vector<int> v = {1, 2, 3, 5, 8, 13, 21, 34, 55, 89}; // initialize the vector
    std::cout << sum(v) << std::endl;
    return 0;
}
