#include <iostream>
#include <iomanip>
using namespace std;

class Student {
private:
    string studentName;
    string admissionNumber;
    double feeBalance;

public:
    void inputStudentData() {
        cout << "Enter student name: ";
        getline(cin >> ws, studentName);
        cout << "Enter admission number: ";
        getline(cin, admissionNumber);
        cout << "Enter fee balance: ";
        cin >> feeBalance;
    }

    void makePayment() {
        double payment;
        cout << "Enter payment amount: ";
        cin >> payment;

        if (payment <= 0) {
            cout << "Payment must be greater than zero.\n";
        } else if (payment > feeBalance) {
            cout << "Payment cannot exceed the fee balance.\n";
        } else {
            feeBalance -= payment;
            cout << "Payment processed successfully.\n";
        }
    }

    void displayStatus() const {
        cout << fixed << setprecision(2);
        cout << "\n--- Student Fee Status ---\n";
        cout << "Student name: " << studentName << '\n';
        cout << "Admission number: " << admissionNumber << '\n';
        cout << "Remaining fee balance: " << feeBalance << '\n';
    }
};

int main() {
    Student student;
    student.inputStudentData();
    student.makePayment();
    student.displayStatus();
    return 0;
}
