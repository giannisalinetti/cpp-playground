#include <iostream>

using namespace std;

void print() {

    int v[] = {};
     
    if (sizeof(v) / sizeof(v[0]) == 0) {
        cout << "Array is empty." << endl;
        return;
    }
    for (auto& i : v) {         // range-for loop with reference to the original array
        cout << i << " ";
    }
}

int main() {
    print();
    return 0;
}
