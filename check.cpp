#include <iostream>
#include <string>

using namespace std;

class Student {
private:
    int studentId;
    string studentName;
    double cgpa;

public:
    
    void setStudentId(int studentId) {
        this->studentId = studentId;
    }

    void setStudentName(string studentName) {
        this->studentName = studentName;
    }

    void setCgpa(double cgpa) {
        this->cgpa = cgpa;
    }

   
    int getStudentId() const {
        return studentId;
    }

    string getStudentName() const {
        return studentName;
    }

    double getCgpa() const {
        return cgpa;
    }
};

int main() {
    Student s1;

    s1.setStudentId(20261045);
    s1.setStudentName("Nadia Rahman");
    s1.setCgpa(3.88);

    cout << "--- Student Details ---\n";
    cout << "ID:   " << s1.getStudentId() << "\n";
    cout << "Name: " << s1.getStudentName() << "\n";
    cout << "CGPA: " << s1.getCgpa() << "\n";

    return 0;
}