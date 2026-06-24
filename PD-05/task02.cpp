#include <iostream>
using namespace std;
float length, width, height;
string millimeters, centimeters, meters, kilometers, unit;
void volume();
void condition();
main(){
    cout << "Enter the length of the pyramid (in meters): ";
    cin >> length;
    cout << "Enter the width of the pyramid (in meters): ";
    cin >> width;
    cout << "Enter the height of the pyramid (in meters): ";
    cin >> height;
    volume();
    cin >> unit;
    condition();
}
void volume(){
    float volumeInCubicMeter = (length * width * height)/3;
    cout << "Enter the desired output unit (millimeters, centimeters, meters, kilometers): ";
}
void condition(){
    
    cout<<"entered";
    if (unit =="millimeters"){
        float volumeInCubicMeter = (length * width * height)/3;
        float vInMillimeters=volumeInCubicMeter*1000000000;
        cout << "The volume of the pyramid is: " << vInMillimeters << " cubic millimeters";
    }if (unit =="centimeters"){
        float volumeInCubicMeter = (length * width * height)/3;
        float vInCentimeters=volumeInCubicMeter*1000000;
        cout << "The volume of the pyramid is: " << vInCentimeters << " cubic centimeters";
    }
    if (unit =="meters"){
        float volumeInCubicMeter = (length * width * height)/3;
        cout << "The volume of the pyramid is: " << volumeInCubicMeter << " meters";
    }
    if (unit =="kilometers"){
        float volumeInCubicMeter = (length * width * height)/3;
        float vInKillometers=volumeInCubicMeter/1000000000;
        cout << "The volume of the pyramid is: " << vInKillometers << " cubic kilometers";
    }
}
