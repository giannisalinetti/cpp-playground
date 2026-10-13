#include <iostream>

using namespace std;

class Student {
    public:
        string name;

        void display_name() {
            cout << "Student name: " << name << endl;
        }
};

int main() {
    Student s;
    s.name = "Gianni Salinetti";
    s.display_name();

    return 0;
}