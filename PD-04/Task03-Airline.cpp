#include <iostream>
using namespace std;
void discountOnTicket(string countryName, float ticketPrice);
main()
{
	string countryName;
	float ticketPrice;
	cout << "Enter the country's name: ";
	cin >> countryName;
	cout << "Enter the ticket price in dollars: $";
	cin >> ticketPrice;
	discountOnTicket(countryName, ticketPrice);
}

void discountOnTicket(string countryName, float ticketPrice)
{
	float finalPrice;
	if (countryName == "Pakistan")
	{
		finalPrice = ticketPrice - (ticketPrice * 0.05);
	}
	if (countryName == "Ireland")
	{
		finalPrice = ticketPrice - (ticketPrice * 0.1);
	}
	if (countryName == "India")
	{
		finalPrice = ticketPrice - (ticketPrice * 0.2);
	}
	if (countryName == "England")
	{
		finalPrice = ticketPrice - (ticketPrice * 0.3);
	}
	if (countryName == "Canada")
	{
		finalPrice = ticketPrice - (ticketPrice * 0.45);
	}
	cout << "finalPrice ticket price after discountOnTicket: $" << finalPrice;
}