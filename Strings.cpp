#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    string name;
    cout << "Enter your name: ";
    getline(cin, name);
    
    cout<<name<<endl;
    cout<<"The length of your name is: "<<name.length()<<endl;
    cout<<"First character of your name is: "<<name[0]<<endl;
    cout<<"Last character of your name is: "<<name[name.length()-1]<<endl;
    string original=name;
    cout<<"Reversed name is: ";
    reverse(name.begin(), name.end());
    cout <<name<<endl;
    
    if (original.find("Ali") != string::npos){
    cout << "Name contains Ali" << endl;
} else {
    cout << "Name does not contain Ali" << endl;
}
    return 0;
}
