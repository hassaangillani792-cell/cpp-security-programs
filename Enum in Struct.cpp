#include<iostream>
using namespace std;

enum RoomStatus{
	CLEAR,
	SUSPICIOUS,
	BREACH
};

struct Room{ 
   int No;
   string name;
   RoomStatus status;
};

int main(){
	Room r1={1, "Ghost", SUSPICIOUS};
	Room r2={2, "Fine", CLEAR};
	
	cout<<"Details of Room 1:\nID: "<<r1.No<<endl;
	cout<<"Name: "<<r1.name<<endl;
	
	switch (r1.status){
		case CLEAR:
		 cout<<"The room is clear.\n";
		 break;
		
		case SUSPICIOUS:
			cout<<"Something suspicious in the room.\n";
			break;
			
		case BREACH:
			cout<<"Alert someone entered into the room.\n";
			break;
		
		default:
			cout<<"Enter valid arguements:\n";
	}
	
	cout<<"Details of Room 2:\nID: "<<r2.No<<endl;
	cout<<"Name: "<<r2.name<<endl;
	
	switch (r2.status){
		case CLEAR:
		 cout<<"The room is clear.\n";
		 break;
		
		case SUSPICIOUS:
			cout<<"Something suspicious in the room.\n";
			break;
			
		case BREACH:
			cout<<"Alert someone entered into the room.\n";
			break;
		
		default:
			cout<<"Enter valid arguements:\n";
	}
	
	
}
