#include <iostream>
using namespace std;

int getBaseAmount(){

	return 50000;
}

float addIntrest(int amount){
	return amount + (amount * 0.10);
}

void printFinal(float amount){
	cout<<"Final Payment Amount is: "<<amount;
}

int main(){
	printFinal(addIntrest(getBaseAmount()));
	return 0;
}
