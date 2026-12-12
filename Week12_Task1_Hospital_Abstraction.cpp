#include <iostream>
#include <string>
using namespace std;

class MedicalStaff {
protected:
    string staffName;
    string staffID;

public:
    void inputDetails() {
        cout << "Enter staff name: ";
        getline(cin >> ws, staffName);
        cout << "Enter staff ID: ";
        getline(cin, staffID);
    }

    void displayDetails() const {
        cout << "Staff name: " << staffName << '\n';
        cout << "Staff ID: " << staffID << '\n';
    }

    virtual double calculateSalary() const = 0; // Pure virtual function.
    virtual ~MedicalStaff() {}
};

class Doctor : public MedicalStaff {
private:
    double basicSalary;
    double allowance;

public:
    void inputDoctor() {
        inputDetails();
        cout << "Enter doctor's basic salary: ";
        cin >> basicSalary;
        cout << "Enter doctor's allowance: ";
        cin >> allowance;
    }

    double calculateSalary() const {
        return basicSalary + allowance;
    }
};

class Nurse : public MedicalStaff {
private:
    double basicSalary;
    double overtimePay;

public:
    void inputNurse() {
        inputDetails();
        cout << "Enter nurse's basic salary: ";
        cin >> basicSalary;
        cout << "Enter nurse's overtime pay: ";
        cin >> overtimePay;
    }

    double calculateSalary() const {
        return basicSalary + overtimePay;
    }
};

int main() {
    Doctor doctor;
    Nurse nurse;
    MedicalStaff* staffPointer;

    cout << "DOCTOR DETAILS\n";
    doctor.inputDoctor();
    staffPointer = &doctor;
    staffPointer->displayDetails();
    cout << "Doctor salary: " << staffPointer->calculateSalary() << '\n';

    cout << "\nNURSE DETAILS\n";
    nurse.inputNurse();
    staffPointer = &nurse;
    staffPointer->displayDetails();
    cout << "Nurse salary: " << staffPointer->calculateSalary() << '\n';

    return 0;
}
