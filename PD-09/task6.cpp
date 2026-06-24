#include <iostream>
using namespace std;
int coloringTime(string element[], int size);
main(){
    int size;
    cout << "Enter the size of Array: ";
    cin >> size;
    string element[size];
    for(int i = 0; i<size ; i++ ){
        cout << "Enter Element " << i+1 << ": ";
        cin >> element[i];
    }
    cout << "Time to color: " << coloringTime(element,size) << " seconds";
}


int coloringTime(string element[], int size){
    

    string color = element[0];
    int colorchange = 0;
    int colortime = 0;
    int changetime = 0;
    int totaltime = 0;
    for (int i = 1;i<size;i++){
        if (color!=element[i]){
            colorchange++;
        }
        color=element[i];
        
    }
    colortime=size*2;
    changetime=colorchange;
    totaltime=colortime+changetime;
    return totaltime;
}