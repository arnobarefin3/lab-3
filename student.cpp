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

class Student{
    public:
    int student_id;
    string student_name;
    double cgpa;

    Student(int id, string name,double cgpa){

        student_id=id;
        student_name=name;
        this->cgpa=cgpa;
    }

    void showinfo(){

        cout << "Id" <<student_id <<endl;
        cout << "Name" <<student_name <<endl;
        cout <<"cgpa" <<fixed <<setprecision(2) <<cgpa <<endl;


    };


};

int main() {

    int student_id1,student_id2;
    string  student_name1,student_name2;
    double cgpa1,cgpa2;
    cin >> student_id1 >>student_name1 >>cgpa1;
    cin >>student_id2 >>student_name2 >>cgpa2;
    Student s1(student_id1,student_name1,cgpa1);
    Student s2(student_id2,student_name2,cgpa2);

    cout <<endl << "Student1" <<endl;
    s1.showinfo();
    cout <<endl;
    cout <<endl << "Studnt2" <<endl;
    s2.showinfo();
    cout <<endl;
    
    return 0;
}