#include <iostream>
#include<iomanip>
using namespace std;

class Employee {
private:
    string employeeName;
    string employeeID;
    double basicSalary;

public:
    void setEmployeeDetails() {
        cout << "Enter employee name: ";
        getline(cin >> ws, employeeName);
        cout << "Enter employee ID: ";
        getline(cin, employeeID);
        cout << "Enter basic salary: ";
        cin >> basicSalary;
    }

    double calculateSalary() const {
        return basicSalary + (0.10 * basicSalary);
    }

    void displayEmployeeDetails() const {
        cout << fixed << setprecision(2);
        cout << "\n--- Employee Details ---\n";
        cout << "Name: " << employeeName << '\n';
        cout << "Employee ID: " << employeeID << '\n';
        cout << "Basic salary: " << basicSalary << '\n';
        cout << "Net salary (including 10% allowance): "
             << calculateSalary() << '\n';
    }
};

int main() {
    Employee employee;
    employee.setEmployeeDetails();
    employee.displayEmployeeDetails();
    return 0;
}
