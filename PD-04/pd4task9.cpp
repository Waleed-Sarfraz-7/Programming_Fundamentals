#include <iostream>
using namespace std;
void tpChecker(int numberOfPeople, int numberOfRolls);
main()
{
    system("cls");
    int numberOfPeople, numberOfRolls;
    cout << "Number of people in the household: ";
    cin >> numberOfPeople;
    cout << "Number of rolls of TP: ";
    cin >> numberOfRolls;

    tpChecker(numberOfPeople, numberOfRolls);
}
void tpChecker(int numberOfPeople, int numberOfRolls)
{
    int numberOfSheets, times, days;

    numberOfSheets = numberOfRolls * 500;
    times = numberOfSheets / 57;
    days = times / numberOfSheets;

    if (days < 14)
    {
        cout << "Your TP will only last " << days << " days, buy more!";
    }
    if (days >= 14)
    {
        cout << "Your TP will last " << days << " days, no need to panic!";
    }
}