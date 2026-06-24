#include <iostream>
using namespace std;
void sunday(string day, int amount);
main()
{
	string day;
	int amount;
	cout << "Enter the day of purchase: ";
	cin >> day;
	cout << "Enter the total purchase amount: ";
	cin >> amount;
	sunday(day, amount);
}
void sunday(string day, int amount)
{
	if (day == "Sunday")
	{
		int amount;
        int deductedAmountOnSunday = amount * 0.1;
		int remainingAmountOnSunday = amount -  deductedAmountOnSunday;
		cout << "Payable Amount: " << remainingAmountOnSunday;
	}
	else
	{
		int amount;
        int deductedAmount = amount *0.05;
        int remainingAmount = amount -deductedAmount;
		cout << "Payable Amount: " << remainingAmount;
	}
}