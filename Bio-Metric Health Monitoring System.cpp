#include <iostream>
using namespace std;

string analyzeGroupHealth(float *arrp, int size){
	int sum=0;
	for(int i=0; i<size; i++){
		sum = sum + arrp[i];
	}
	float avg=(float)sum / size;
	if (avg>100){
		return "Emergency!!Group Vitals High..\n";
	}else{
		return "The average is: "+ to_string (avg);
	}
}


int main(){
	float heartRate[7];
	int size = 7;
	for (int i=0; i<7; i++){
		cout<<"Enter the heart rate for patient "<<i+1<<" : ";
		cin>>heartRate[i];
		cout<<"\n";
	}
	cout<<analyzeGroupHealth(heartRate, size);
	
}
