#include<iostream>
#include<iomanip>
using namespace std;

class BankAccount{
	private:
		string accountHolder;
		string accountNumber;
		double accountBalance;
		
		public:
			BankAccount(string holder, string number, double balance){
				accountHolder = holder;
				accountNumber = balance;
				cout<< "Account successfully created\n";

			}
			
			void displayAccount()const{
				cout<<fixed<<setprecision(2);
				cout<<"\n-----Bank Account Details----\n";
				cout<<"Account holder:"<<accountHolder<<'\n';
				cout<<"Account number:"<<accountNumber<<'\n';
				cout<<"Account balance:"<<accountBalance<<'\n'; 
			}
			BankAccount(){
				cout<<"Account closed successfully\n";
			}
};
int main(){
	string holder,number;
	double balance;
	
	cout<<"Enter account holder name:";
	cin>>holder;
	cout<<"Enter account number:";
	cin>>number;
	cout<<"Enter account balance:";
	cin>>balance;
	
	BankAccount account(holder, number, balance);
	account.displayAccount();
	return 0;
}