#include<iostream>
using namespace std;

class Vehicle{
	private:
		string brand;
		int yearOfManufacture;
		
		public:
			void inputVehicle(){
				cout<<"Enter vehicle brand:";
				cin>>brand;
				cout<<"Enter year of manufacture:";
				cin >> yearOfManufacture;
			}
			
			void displayVehicle()const{
				cout<<"Brand:"<<brand <<'\n';
				cout<< "Year of manufacture:"<<yearOfManufacture<<'\n';
			}
};

class Car : public Vehicle{
	private:
		int numberOfDoors;
		double engineCapacity;
		
		public:
			void inputCar(){
				inputVehicle();
				cout <<"Enter number of doors:";
				cin>>numberOfDoors;
				cout<<"Enter engine capacity(cc):";
				cin>>engineCapacity;
			}
			
			void displayCar()const{
				cout <<"\n----CAR DETAILS----\n";
				displayVehicle();
				cout <<"Number of doors:"<<numberOfDoors<<'\n';
				cout<<"Engine capacity:"<<engineCapacity<<"cc\n";
			}
};

int main(){
	Car car;
	car.inputCar();
	car.displayCar();
	return 0;
}