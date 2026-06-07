#include <iostream>
using namespace std;

struct Member{
	string name;
	int age;
	float weight;
	int fitness;
};

void fitnessCalculator(Member &M1){
	M1.fitness+=10;
	M1.weight-=0.5;
}

int main(){
	
	Member M1={"Zakria", 27, 78.5, 45};
	cout<<"Before Function:\n";
	cout<<"Name: "<<M1.name<<"\nAge: "<<M1.age<<"\nWeight: "<<M1.weight<<"\nFitness: "<<M1.fitness<<"\n\n";
	fitnessCalculator(M1);
     cout<<"After Function\n";
cout<<"Name: "<<M1.name<<"\nAge: "<<M1.age<<"\nWeight: "<<M1.weight<<"\nFitness: "<<M1.fitness<<"\n\n";
}
