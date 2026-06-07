#include <iostream>
using namespace std;

struct HOD{
	string name;
	int age;
	int employeeID;
};
struct Department{
	int ID;
	string name;
	HOD head;
};


int main(){
	Department d1={1, "CyberSecurity",{"Dr.Ali", 56, 789}};
	Department d2={2, "Software Engineering", {"Dr.Mehmood", 35, 654}};
	
	cout<<d1.ID<<endl<<d1.name<<endl<<d1.head.name<<endl<<d1.head.age<<endl<<d1.head.employeeID<<endl;
   
	cout<<d2.ID<<endl<<d2.name<<endl<<d2.head.name<<endl<<d2.head.age<<endl<<d2.head.employeeID<<endl;
	
	}
