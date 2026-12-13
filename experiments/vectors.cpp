#include <iostream>
#include <vector>

using namespace std;

int main() {
    const vector<int> custom_list = {1, 2, 3, 4, 5};    // Original vector
    const vector<int>& ref_list = custom_list;          // Reference to the original vector

    for (size_t i = 0; i < ref_list.size(); i++) {      // size_t matches size(): no sign mismatch
        cout << ref_list[i] << " ";
    }

    return 0;
}

