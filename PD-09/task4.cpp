#include <iostream>
using namespace std;
void transformEvenOdd(int element[], int size, int n);
main (){
    int size;
    int n;
    cout << "Enter the size of Array: ";
    cin >> size;
    int element[size];
    for(int i = 0;i<size; i++){
        cout << "Enter Element " << i+1 << ": ";
        cin >> element[i];
    }
    cout << "Enter number of times even-odd transformation need to be done: ";
    cin >> n;
    transformEvenOdd(element,size,n);
}

void transformEvenOdd(int element[], int size, int n){
    int newElements [size];
    for (int i = 0;i<size;i++){
        newElements[i]=element[i];
        for(int a = 0;a<n;a++){
            if(element[i]%2==0){
                newElements[i]=newElements[i]-2;
            }
            else
            {
                newElements[i]=newElements[i]+2;
            }
        }
    }
    cout << "[" << newElements[0];
    for(int b = 1; b<size ;b++ ){
        cout << ", " << newElements[b];
    }
    cout << "]";
}