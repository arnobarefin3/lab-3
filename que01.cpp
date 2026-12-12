#include <iostream>
using namespace std;

class Student {
public:
    string name; // non-static member variable
    void printName() { // renamed method
        cout << name << endl;
    }

    // default constructor
    Student() {}
};

int main() {
    Student obj;
    obj.name = "John"; // initialize the non-static member variable
    obj.printName(); // call the printName method

    return 0;
}
