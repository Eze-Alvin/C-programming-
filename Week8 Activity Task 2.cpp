#include<iostream>
using namespace std;

class RoomBooking{
	private:
		string guestName;
		int roomNumber;
		int daysBooked;
		
		public:
			RoomBooking(string guest,int room, int days){
				guestName = guest;
				roomNumber = room;
				daysBooked = days;
				cout<<"Room booking confirmed\n";
			}
			
			void displayBooking()const{
				cout<<"\n-----Room Booking Details-----\n";
				cout<<"Guest name:"<<guestName<<'\n';
				cout<<"Room number:"<<roomNumber<<'\n';
				cout<<"Number of days booked:"<<daysBooked<<'\n';
			}
			
			RoomBooking(){
				cout<<"Booking ended, room released\n";
			}
};
int main(){
	string guest;
	int room, days;
	
	cout<<"Enter guest name:";
	cin>> guest;
	cout<<"Enter room number:";
	cin>>room;
	cout<<"Enter number of days booked:";
	cin>>days;
	
	RoomBooking booking(guest, room, days);
	booking.displayBooking();
	return 0;
}