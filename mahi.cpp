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
    int employeeId;
     string employeeName; 
     double *salary;
     public:
     Employee(int employeeId, string employeeName, double salary) {
        this->employeeId = employeeId;
        this->employeeName = employeeName;
        this->salary = new double;
        *(this->salary) = salary;
    }
    void setEmployeeall(int employeeId,string employeeName,double salary) {
        this->employeeId = employeeId;
        this->employeeName = employeeName;
        *(this->salary) = salary;
    }
    int getEmployeeId() {
        return employeeId;
    }

    string getEmployeeName() {
        return employeeName;
    }

    double getSalary() {
        return *salary;
    }
    friend void compareSalary(Employee e1, Employee e2);
    
    ~Employee() {
        delete salary;
        cout << "Salary memory released for Employee ID: "
             << employeeId << endl;
    }


};


int main() {
    
    return 0;
}