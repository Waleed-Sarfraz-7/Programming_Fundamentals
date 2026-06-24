#include <iostream>
using namespace std;
int calculateSum();
main(){
    cout << calculateSum();
}
int calculateSum(){
    int sum=0;
    for(int i=1; i<=100; i=i+1){
        sum=sum +i;
    }
    return sum;
}