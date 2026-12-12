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
class Employee{
    private:
    int employeeid;
    string employeeName;
    double *salary;
    public:
    Employee(int employeeid,string employeeName,double salary){
        this->employeeid=employeeid;
        this->employeeName=employeeName;
        this->salary = new double(salary);

    }
    void setall(int employeeid,string employeeName,double salary){
        this->employeeid=employeeid;
        this->employeeName=employeeName;
        *(this->salary)=salary;
    }
    int getemployeeid(){
        return employeeid;
    }
    string getemployeeName(){
        return employeeName;
    }
    double getsalary() {
        return *salary;
    }
    friend void compareSalary(Employee e1,Employee e2);
    




};

int main() {
    Employee e1(196,"raju",30000);
    Employee e2(102,"Karim",35000);
    e1.setall(195,"ddd",33);
    cout << e1.getemployeeid() <<endl;
    cout << e1.getemployeeName() <<endl;
    cout << e1.getsalary() <<endl;

    
    return 0;
}