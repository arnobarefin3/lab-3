#include <iostream>
#include <string>
#include <iomanip>
#include <cmath>
#include <algorithm>
#include <vector>
#include <array>
#include <cstring>
#include <cstdlib>

using namespace std;
class Student {
private:
    int studentId;
    string studentName;
    double cgpa;
    public:

    void setStudentall(int studentId,string studentName,double cgpa) {
        this->studentId = studentId;
        this->studentName=studentName;
        this->cgpa=cgpa;
    }
  int getStudentId() {
        return studentId;
    }

  string getStudentName() {
        return studentName;
    }

   double getCgpa() {
        return cgpa;
    }
 

};


int main() {
    Student s;
    Student *ptr = &s;
    ptr->setStudentall(101,"rahim",3.50);

     cout << "Student ID: " << ptr->getStudentId() << endl;
     cout << "Student Name: " << ptr->getStudentName() << endl;
     cout << "CGPA: " << ptr->getCgpa() << endl;
    
    
    return 0;
}