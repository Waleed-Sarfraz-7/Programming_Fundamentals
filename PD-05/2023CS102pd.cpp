#include <iostream>
using namespace std;
int x=10;
void myFunction(){
    int x=20;
}
main(){
    cout << "The value of x is: " << x;
}
#include <iostream>
using namespace std;
int x=10;
void myFunction(){
    cout << "The value of x is: " << x;
    int x=20;
}
main(){
    myFunction();
    int x=30;
    cout << "The value of x is: " << x;
    myFunction();
}
#include <iostream>
using namespace std;
int value1=10;
int value2=20;
int sum(){
    value1=40;
    return value1 + value2;
}
main(){
    int x=value1;
    value1=100;
    x=20;
    value2=sum();
    cout << value1 << " " << value2;
}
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
#include <iostream>
using namespace std;
float tax_calculatorM(char code, float price);
float tax_calculatorE(char code, float price);
float tax_calculatorS(char code, float price);
float tax_calculatorV(char code, float price);
float tax_calculatorT(char code, float price);
float M, E, S, V, T;
main(){
    char code;
    float price;
    cout << "Enter the vehicle type code (M, E, S, V, T): ";
    cin >> code;
    cout << "Enter the price of the vehicle: $";
    cin >> price;
     M = tax_calculatorM(code, price);
    if (code=='M' or 'm' ){
        cout << "The final price of the vehicle of type M after adding tax is $" << M;
    }
     E = tax_calculatorE(code, price);
    if (code=='E'){
        cout << "The final price of the vehicle of type E after adding tax is $" << E;
    }
     S = tax_calculatorS(code, price);
    if (code=='S'){
        cout << "The final price of the vehicle of type S after adding tax is $" << S;
    }
     V = tax_calculatorV(code, price);
    if (code=='V'){
        cout << "The final price of the vehicle of type V after adding tax is $" << V;
    }
     T = tax_calculatorM(code, price);
    if (code=='T'){
        cout << "The final price of the vehicle of type T after adding tax is $" << T;
    }
   
}
float tax_calculatorM(char code, float price){
     float tax_amount= price * (0.06);
    float final_priceM = tax_amount + price;
    return final_priceM;}
float tax_calculatorE(char code, float price){
     float tax_amount= price * (0.08);
    float final_priceE = tax_amount + price;
    return final_priceE;}
float tax_calculatorS(char code, float price){
     float tax_amount= price * (0.1);
    float final_priceS = tax_amount + price;
    return final_priceS;}
float tax_calculatorV(char code, float price){
     float tax_amount= price * (0.12);
    float final_priceV = tax_amount + price;
    return final_priceV;}
float tax_calculatorT(char code, float price){
     float tax_amount= price * (0.15);
    float final_priceT = tax_amount + price;
    return final_priceT;}
# include <iostream>
# include <conio.h>
# include <string>
std :: string timeCalculation (int hrs, int days, int workers);
using namespace std;
main ()
{
    int hours;
    int day;
    int worker;
    cout<<"Enter the needed hours: ";
    cin>>hours;
    cout<<"Enter the days that the firm has: ";
    cin>>day;
    cout<<"Enter the number of all workers: ";
    cin>>worker;
    cout<<timeCalculation(hours, day, worker);
}

std :: string timeCalculation (int hrs, int days, int workers)
{
    float daysh;
    float daysb;
    int hrsa;
    int hrsn;
    string shrsn;
    string answer;
    
    hrsa=((days*0.9)*10)*workers;
    if(hrsa<hrs)
    {
        hrsn=hrs-hrsa;
        
        shrsn=to_string(hrsn);
        answer += "Not enough time! "+shrsn+" hours needed.";
    }
    else{
        hrsn=hrsa-hrs;
        shrsn=to_string(hrsn);
        answer += "Yes!"+shrsn+" hours left.";
    }
    return answer;

}
