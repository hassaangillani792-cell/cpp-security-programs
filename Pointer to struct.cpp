#include <iostream>
using namespace std;

struct Data{
	string name;
	int crimecode;
	float dangerlevel;
};
void updateRecord(Data *ptr) {
    ptr->dangerlevel = ptr->dangerlevel * 2;
}

int main(){
	Data d1={"Saad", 657, 95.4};
	Data* Pd1= &d1;
	
	cout<<"Printing using variable:\n";
	cout<<"Name: "<<d1.name<<"\nCode: "<<d1.crimecode<<"\nLevel: "<<d1.dangerlevel<<"\n\n";

    cout<<"Printing using Pointer:\n";
    cout<<"Name: "<<Pd1->name<<"\nCode: "<<Pd1->crimecode<<"\nLevel: "<<Pd1->dangerlevel<<"\n\n";
    
    updateRecord(Pd1);
    cout<<d1.dangerlevel;
	  
}
