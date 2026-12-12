
#include <iostream>
using namespace std;

class Student {
public:
    int id;
    string name;

    // Parameterized Constructor
    Student(int i, string n) {
        id = i;
        name = n;
    }

    // User-Defined Copy Constructor
    Student(Student &s1) {
        id = s1.id;
        name = s1.name;
    }

    void display() {
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
    }
};

int main() {
    Student s1(101, "Rahim");

    Student s2(s1);  // Copy Constructor Call

    s1.display();
    cout << endl;
    s2.display();

    return 0;
}
