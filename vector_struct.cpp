#include <iostream>

using namespace std;

struct Vector {
    double* elem;
    int sz;
};

void vector_init(Vector& v, int s) {    // Initialize the vector with a given size
    v.elem = new double[s];             // Allocate memory for the vector elements
    v.sz = s;
}

double read_and_sum(int s) {
    Vector v;
    vector_init(v, s);

    for (int i = 0; i != s; ++i) {
        cout << "Enter element " << i + 1 << ": ";
        cin >> v.elem[i];    // Read input values into the vector
    }

    double sum = 0;
    for (int i = 0; i != s; ++i) {
        sum += v.elem[i];    // Calculate the sum of the vector elements
    }
    return sum;
}

int main() {
    int size;
    cout << "Enter the size of the vector: ";
    cin >> size;
    double result = read_and_sum(size);
    cout << "Sum of vector elements: " << result << endl;
}

