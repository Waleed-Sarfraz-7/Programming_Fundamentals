#include <iostream>
using namespace std;
bool evenLength (string input);
main (){
    string input;
    cout << "Enter a String: ";
    cin >> input;
    cout << evenLength(input);


}
bool evenLength (string input){
    int count = 0;
    for(int i = 0; input[i] != '\0'; i++){
        count++;
    }

    if(count%2==0){
        return 1;
    }
    else{
        return 0;
    }
}