#include <iostream>
using namespace std;
void even_odd(int number);
main()
{
	int number;
	cout << "Enter a number: ";
	cin >> number;
	even_odd(number);
}
void even_odd(int number)
{
	if (number % 2 != 0)
	{
		cout << "Number " << number << " is odd.";
	}
	if (number % 2 == 0)
	{
		cout << "Number " << number << " is even.";
	}
}