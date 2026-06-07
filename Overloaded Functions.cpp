#include <iostream>
using namespace std;

void calcEnergy(int watts){
	int energy = watts*1;
	cout<<energy<<endl;
}
void calcEnergy(int watts, int hours){
	int energy= watts * hours;
	cout<<energy<<endl;
}
void calcEnergy(int watts, int hours, float rate){
	int consumption= watts * hours;
	float bill = (float)consumption*rate;
	cout<<bill<<endl;
}


int main(){
	calcEnergy(45);
	calcEnergy(34, 7);
	calcEnergy(67, 8, 8.5);
}
