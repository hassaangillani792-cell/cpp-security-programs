#include <iostream>
using namespace std; 

int main()
{
	int pressure[10]={45, 0, 98, 76, 87, 536, 65, 167, 78, 154};
	int size=10;
	
	
	for(int i=0; i<size; i++){
		if(pressure[i]==0){
			continue;
		}else if(pressure[i]>250){
		cout<<"Emergency ShutDown!!\n";
		break;
		}else{
			cout<<"Processing Pressure: "<<pressure[i]<<"\n";
		}
	}
	return 0;
}
