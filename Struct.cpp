#include <iostream>
using namespace std;

struct Useraccount{
	string name;
	string passwd;
	int access;
};

void checkStrength(Useraccount &user){
	if(user.passwd.length()>8){
	  	int access=2;
	  	cout<<"Strong Password;";
	}else{
		int access=1;
		cout<<"Weak Password!!";
	}
}


int main(){
	Useraccount user;
	
	user{"ALI", "12345678", 0};
	checkStrength(user);
}
