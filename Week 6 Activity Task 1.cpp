#include<iostream>
#include<string>
using namespace std;

class Book{
	private:
		string title;
		string author;
		int copiesAvailable;
		
		public:
			void inputDetails(){
				cout << "Enter book title: "<<endl;
				cin>>title;
				cout <<"Enter author:"<<endl;
				cin>>author;
				cout <<"Enter number of copies available:"<<endl;
				cin>>copiesAvailable;
			}
			void borrowBook(){
				if (copiesAvailable > 0){
					copiesAvailable--;
					cout << "Book borrowed successfully.";
				}else{
					cout << "No copies are currently available.";
				}
			}
			void displayDetails()const{
				cout <<"\n=====Book Details=======\n"<<endl;
				cout <<"Title: " <<title<<endl;
				cout <<"Author: "<<author<<endl;
				cout <<"Copies available: " <<copiesAvailable<<endl;
				
			}
};
int main(){
	Book book;
	book.inputDetails();
	book.borrowBook();
	book.displayDetails();
	return 0;
}
