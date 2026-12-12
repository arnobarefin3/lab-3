
#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class Employee {
private:
    int employeeId;
    string employeeName;
    double *salary;

public:
    // Parameterized constructor
    Employee(int employeeId, string employeeName, double salary) {
        this->employeeId = employeeId;
        this->employeeName = employeeName;

        this->salary = new double;
        *(this->salary) = salary;
    }

    // Setter functions
    void setEmployeeId(int employeeId) {
        this->employeeId = employeeId;
    }

    void setEmployeeName(string employeeName) {
        this->employeeName = employeeName;
    }

    void setSalary(double salary) {
        *(this->salary) = salary;
    }

    // Getter functions
    int getEmployeeId() {
        return employeeId;
    }

    string getEmployeeName() {
        return employeeName;
    }

    double getSalary() {
        return *salary;
    }

    // Display employee information
    void display() {
        cout << "Employee ID: " << employeeId << endl;
        cout << "Employee Name: " << employeeName << endl;
        cout << "Salary: " << fixed << setprecision(2)
             << *salary << endl;
    }

    // Friend function
    friend void compareSalary(Employee e1, Employee e2);

    // Destructor
    ~Employee() {
        delete salary;
        cout << "Salary memory released for Employee ID: "
             << employeeId << endl;
    }
};

// Friend function definition
void compareSalary(Employee e1, Employee e2) {
    if (*(e1.salary) > *(e2.salary)) {
        cout << e1.employeeName << " receives a higher salary."
             << endl;
    }
    else if (*(e1.salary) < *(e2.salary)) {
        cout << e2.employeeName << " receives a higher salary."
             << endl;
    }
    else {
        cout << "Both employees receive the same salary."
             << endl;
    }
}

int main() {
    int id1, id2;
    string name1, name2;
    double salary1, salary2;

    cin >> id1 >> name1 >> salary1;
    cin >> id2 >> name2 >> salary2;

    // Dynamically create objects
    Employee *e1 = new Employee(id1, name1, salary1);
    Employee *e2 = new Employee(id2, name2, salary2);

    cout << "\n--- Employee 1 ---" << endl;
    e1->display();

    cout << "\n--- Employee 2 ---" << endl;
    e2->display();

    cout << "\n--- Salary Comparison ---" << endl;
    compareSalary(*e1, *e2);

    // Destroy objects
    delete e1;
    delete e2;

    return 0;
}