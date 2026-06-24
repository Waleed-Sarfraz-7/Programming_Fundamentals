#include <iostream>
using namespace std;
string containSeven (int element [], int size);
main (){
    int size;
    cout << "Enter the size of Array: ";
    cin >> size;
    int element[size];
    for(int i = 0;i<size;i++){

        cout<<"Enter Element "<<i+1<<": ";
        cin>>element[i];
    }
   cout << containSeven(element,size);
}

string containSeven(int element [], int size){
    
    string result;
    for (int i = 0;i<size;i++){
        int check = element[i];
        while (check!=0){
            if(check%10==7){
                result = "Boom!";
                break;
            }
            check = check / 10;
        }
    }
    if (result!="Boom!"){
        result="There is no 7 in the array.";
    }
    return result;
}