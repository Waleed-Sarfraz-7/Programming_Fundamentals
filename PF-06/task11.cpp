#include <iostream>
using namespace std;
void condition(string name);
main(){
    string name;
    cout << "Enter your name: ";
    cin>> name;
    condition(name);
}
void condition(string name){
    while(true){
        cout << name;
    }
}
