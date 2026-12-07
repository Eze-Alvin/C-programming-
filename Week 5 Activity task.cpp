#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;

int main(){
	//1D weekly revenue
	double revenue[7], totalRevenue=0.0;
	const string days[7] ={"Monday", "Tuesday", "Wednesday", "Thursday", 
	"Friday", "Sartuday", "Sunday"};
	cout<<"WEEKLY REVENUE\n";
	for(int i=0; i<7; i++) {
		cout<<"Enter revenue for "<<days[i]<<":";
		cin>>revenue[i];
		totalRevenue += revenue[i];
	}
	cout<<"total weekly revenue:"<<totalRevenue<<'\n';
	cout<<"Average daily revenue:"<<totalRevenue/ 7.0 <<"\n\n";	
	//2D for one branch(5 floors, 10 rooms)
	int occupancy[5][10];
	cout<<"ROOM OCCUPANCY FOR ONE BRANCH\n";
	cout<<"Enter 1 for occupied and 0 for vacant.\n";
	for (int floor =0; floor<5; floor++){
		for(int room = 0; room<10; room++){
	 
          do{
			  cout<<"Floor"<<floor +1<<",room"<<room +1<<":";
			  cin>>occupancy[floor][room];
			    if(occupancy[floor][room] !=0 && occupancy[floor][room] !=1)
			    	cout<<"Only 0 or 1 is allowed.\n";
		  }while (occupancy[floor][room] !=0 && occupancy [floor][room] !=1);
		  
		  	
		  }
		  for(int floor =0; floor<5; floor++){
			  int occupied = 0;
			  for(int room = 0; room<10; room ++)
			  	occupied +=occupancy[floor][room];
			  
			  cout<<"Floor "<<floor +1 <<":Occupied= "<<occupied <<",Vacant ="<<10-
			  occupied << '\n';
		  }
		  //3D array for three branches
		  int chain[3][5][10];
		  int totalOccupied= 0;
		  srand(static_cast<unsigned
		  int>(time(0)));
		  
		  for(int branch = 0; branch<3; branch++){
			  for (int floor = 0; floor < 5 ;floor++){
				  for( int room =0; room < 10; room++){
					  chain[branch][floor][room] = rand()%2;
					  //Random 0 or 1
					  totalOccupied += chain[branch][floor][room];
				  }
			  }
		  }
   cout<<"\nTotal occupied rooms all 3 branches:"<<totalOccupied <<'\n';
   return 0;
}	
}