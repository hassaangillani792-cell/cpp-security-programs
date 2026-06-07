#include <iostream>
using namespace std;

struct SatellitePacket{
	int ID;
	float frequency[2];
};

void checkSignalStability(SatellitePacket &packet){
     float sum = 0;
	 for(int i=0; i<2; i++){
     	sum +=packet.frequency[i];
	 }
	 if(sum>=150.0 && sum<=300.0){
	 	cout<<"Stable Signal";
	 }else{
	 	cout<<"Signal Failure!!";
	 }
	 cout<<"\n\n";
}

int main(){
	SatellitePacket packet1={789, {78.0, 98.7}};
	SatellitePacket packet2={654, {897.0, 876.8}};
	
	checkSignalStability(packet1);
    checkSignalStability(packet2);   
}
