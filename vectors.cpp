#include <iostream>
#include <vector>

using namespace std;

int main() {
    const vector<int> custom_list = {1, 2, 3, 4, 5};    // Original vector
    const vector<int>& ref_list = custom_list;          // Reference to the original vector

    for (int i = 0; i < ref_list.size(); i++) {         // Iterate through the reference vector
        cout << ref_list[i] << " ";
    }

    return 0;
}

