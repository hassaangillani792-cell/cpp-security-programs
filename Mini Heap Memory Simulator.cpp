#include <iostream>
using namespace std;

bool isAllocated[3] = {false, false, false};
int slotOwner[3] = {-1, -1, -1};

void allocateSlot(int id){
 for (int i=0; i<3; i++){
 	if(isAllocated[i]==false){
 		isAllocated [i]= true;
 		slotOwner[i]=id;
 		cout<<"Slot "<<i<<" allocated for ID "<<id<<endl;
 		return;
	 }
 }
 cout<<"No slot allocated: Heap is full!!"<<endl;
}

void freeSlot(int id){
	for (int i=0; i<3; i++){
		if (slotOwner[i]==id){
			if(isAllocated[i]==false){
				cout<<"It is already free!!Double free error:"<<endl;
			}
			else(isAllocated[i]==true){
				isAllocated[i]=false;
				slotOwner[i]=-1;
				cout<<"Heap is freed;"<<endl;
			}
		}
}
return;
}
