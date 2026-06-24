#include <iostream>
using namespace std;
float calculateFuel(float distance);


main(){
    float distance;
    cout << "Enter the distance: ";
    cin >> distance;
    calculateFuel(distance);
}
float calculateFuel(float distance){
    float neededFuel=distance*10;
    if(neededFuel<100){
        cout << "Fuel needed: 100";
    }
     if(neededFuel>=100){
        cout << "Fuel needed: " << neededFuel;
    }
}