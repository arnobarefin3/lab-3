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
    private:
    string name;
    int id;
    double cgpa;
    public:
     Student(string name,int id,double cgpa){
        this->name=name;
        this->id=id;
        this->cgpa=cgpa;

     }
    void setall(string name,int id,double cgpa){
        this->name=name;
        this->id=id;
        this->cgpa=cgpa;

    };
    string getname(){
        return name;

    }
    int getid(){
        return id;
    }
    double getcgpa(){
        return cgpa;
    }
    void display(){
        cout<<"name: "<<name<<endl;
        cout<<"Id: "<<id<<endl;
        cout <<"cgpa: "<<cgpa <<endl;
    }



};

int main() {
    Student s1("mani",196,4.00);
    Student s2("ksks",234,4.50);
    cout <<"Student1 information"<<endl;
    s1.display();
    cout <<endl;
    cout <<"Student2 information"<<endl;
    s2.display();
    
    return 0;
}