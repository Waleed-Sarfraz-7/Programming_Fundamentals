#include <iostream>
using namespace std;
void generateFibonacci(int lengthOfSeries);
main(){
    int lengthOfSeries;
    cout << "Enter the length of Fibonacci series: ";
    cin >> lengthOfSeries;
    generateFibonacci(lengthOfSeries);
}
void generateFibonacci(int lengthOfSeries){
    int first = 0, second = 1, next;
    for(int i = 0; i < lengthOfSeries; i++ ){
         if (i <= 1) {
            next = i;
        } else {
            next = first + second;
            first = second;
            second = next;
        }
        cout << next;
        if(i<lengthOfSeries-1){
            cout << ", ";
        }
    }
}