#include <iostream>
using namespace std;

enum Level {
	SAFE,
	WARNING,
	CRITICAL
};

struct Agent{
	string name;
	int ID;
	float threatLevel;
	Level status;
};

struct Unit{
	string name;
	Agent a1;
};



void accessLevel(Unit &u){
	if (u.a1.status==CRITICAL){
		u.a1.threatLevel +=5.0;
	}
	cout<<u.a1.threatLevel<<endl;
}

void accessLevel(Unit *p1){
	p1->a1.threatLevel*=2;
	cout<<p1->a1.threatLevel;
	
}

int main(){
	Agent a1={"Ahmad", 34, 7.0, CRITICAL};
	Agent a2={"Ali", 84, 6.0, CRITICAL };
	Unit u1={"SSG", a1};
	Unit u2={"Zarrar", a2};
	
	Unit* p1=&u1;
	Unit* p2=&u2;
	
	accessLevel(u1);
	accessLevel(p1);
	
	
	accessLevel(u2);
	accessLevel(p2);
}
