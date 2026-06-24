#include <iostream>
using namespace std;
void longestTime(int n1, int n2);
main()
{
	int n1, n2;
	cout << "Enter the number of hours: ";
	cin >> n1;
	cout << "Enter the number of minutes: ";
	cin >> n2;
	longestTime(n1, n2);
}

void longestTime(int n1, int n2)
{
	int n3 = n1 * 60;
	if (n3 > n2)
	{
		cout << n1;
	}
	if (n3 < n2)
	{
		cout << n2;
	}
}