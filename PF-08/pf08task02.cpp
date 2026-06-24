#include <iostream>
using namespace std;
float damage(string yourType, string opponentType, float attackPower, float opponentDefence);
main(){
    string yourType, opponentType;
    float attackPower, opponentDefence;
    cout << "Enter your type: ";
    cin >> yourType;
    cout << "Enter opponent's type: ";
    cin >> opponentType;
    cout << "Enter your attack power: ";
    cin >> attackPower;
    cout << "Enter opponent's defence: ";
    cin >> opponentDefence;
    cout << "Your damage will be: "<< damage(yourType, opponentType, attackPower, opponentDefence);
}
float damage(string yourType, string opponentType, float attackPower, float opponentDefence){
    float effectiveness;
    if (yourType==opponentType)
    {
        effectiveness=0.5;
    }
    
    if ((yourType=="Fire" || "fire") && (opponentType=="grass" || "Grass"))
    {
        effectiveness= 2.0;
    }
    if ((yourType=="Fire" || "fire") && (opponentType=="water" || "Water"))
    {
        effectiveness= 0.5;
    }
    if ((yourType=="Fire" || "fire") && (opponentType=="electric" || "Electric"))
    {
        effectiveness= 1.0;
    }
    if ((yourType=="Fire" || "fire") && (opponentType=="grass" || "Grass"))
    {
        effectiveness= 2.0;
    }
    if ((yourType=="Water" || "water") && (opponentType=="grass" || "Grass"))
    {
        effectiveness= 0.5;
    }
    if ((yourType=="Water" || "water") && (opponentType=="electric" || "Electric"))
    {
        effectiveness= 0.5;
    }
    if ((yourType=="Grass" || "grass") && (opponentType=="electric" || "Electric"))
    {
        effectiveness= 0.5;
    }
    float damage=50*(attackPower/opponentDefence)*effectiveness;
    return damage;
}