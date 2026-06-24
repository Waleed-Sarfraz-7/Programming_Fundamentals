#include <iostream>
using namespace std;
bool areAllIdentical(string element[], int size);
main(){
    int sizeOfArray;
    cout << "Enter the size of Array: ";
    cin >> sizeOfArray;
    string element[sizeOfArray];
    for (int idx = 0; idx < sizeOfArray; idx++){
        cout << "Enter Element " << idx + 1 << ": ";
        cin >> element[idx];
    }
    cout << areAllIdentical(element, sizeOfArray);
}

bool areAllIdentical(string element[], int size){
    string check1;
    string check2;
    int a = 0;
    int result = 0;
    for (int i = 1; i < size; i++){
        check1 = element[a];
        check2 = element[i];
        if (check1 == check2)
        {
            result = 1;
        }
        a++;
    }
    if (result == 1){
        return 1;
    }
    else{
        return 0;
    }
}