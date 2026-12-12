#include<iostream>
using namespace std;

class Payment{
	public:
		//Cash payment:amount only.
		void processPayment(int amount){
			cout<< "Card payment amount: " <<amount<<'\n';
		}
		
		//Card payment: amount plus transaction fee.
		void processPayment(double amount, double transactionFee){
			cout <<"Card final payment:" <<amount+transactionFee<<'\n';
			
		}
		
		//Mobile payment: amount plus fee, less discount.
		void processPayment(double amount, double fee, double discount){
			cout <<"Mobile final payment:"<<amount + fee - discount<<'\n';
			
		}
};
 
 int main(){
	 Payment payment;
	 payment.processPayment(1000);
	payment.processPayment(1500.0, 50.0);
	payment.processPayment(2000.0, 30.0, 100.0);
	
	 return 0;
	 
 }