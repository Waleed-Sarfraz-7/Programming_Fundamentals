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