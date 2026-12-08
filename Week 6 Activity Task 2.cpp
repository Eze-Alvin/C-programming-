#include<iostream>
#include<iomanip>
using namespace std;

class Student{
	private:
		string studentName;
		string admissionNumber;
		double feeBalance;
		
		public:
			void inputStudent(){
				cout<< "Enter student name: ";
				cin>> studentName;
				cout<< "Enter admission number:";
				cin>>admissionNumber;
				cout<< "Enter fee balance:";
				cin>>feeBalance;
			}
			void makePayment(){
				double payment;
				cout<<"Enter payment amount:";
				cin>>payment;
				
				if(payment <=0){
					cout<< "Payment must be greater than zero.\n";
				}else if(payment>feeBalance){
					cout<< "Payment cannot be greater than the fee balance.\n";
				}else{
					feeBalance -=payment;
					cout<< "Payment received successfully.\n";
				}
			}
			void displayStatus()const{
				cout<< fixed <<setprecision(2);
				cout<< "\n--------Student Fee Status------\n";
				cout<< "Name:"<<studentName<<'\n';
				cout<< "Admission number:"<<admissionNumber<<'\n';
				cout<< "Remaining fee balance:"<<feeBalance<<'\n';
			}
};
int main(){
	Student student;
	student.inputStudent();
	student.makePayment();
	student.displayStatus();
	return 0;
}