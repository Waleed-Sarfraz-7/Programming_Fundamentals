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
		int remainingAmount = amount - (amount * 0.1);
		cout << "Payable Amount: " << remainingAmount;
	}
	if (day != "Sunday")
	{
		int amount;
		cout << "Payable Amount: " << amount;
	}
}