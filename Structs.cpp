#include <iostream>
using namespace std;

struct Patient{
	string name;
	int age;
	int id;
	float temp;
};

int main(){
	Patient p1,p2;
	p1={"Ali", 56, 779, 38.6};
	p2={"Ahmad", 45, 657, 45.3};
	cout<<"The details for patient 1 are as following: \nID: "<<p1.id<<endl;
	cout<<"Name: "<<p1.name<<endl;
	cout<<"Age: "<<p1.age<<endl;
	cout<<"Temperature: "<<p1.temp<<"\n\n";
	
	cout<<"The details for patient 2 are as following: \nID: "<<p2.id<<endl;
	cout<<"Name: "<<p2.name<<endl;
	cout<<"Age: "<<p2.age<<endl;
	cout<<"Temperature: "<<p2.temp<<endl;
}


