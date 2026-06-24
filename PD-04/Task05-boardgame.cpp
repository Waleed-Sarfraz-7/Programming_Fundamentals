#include <iostream>
using namespace std;
void bonus(int n1, int n2);
main()
{
	int n1, n2;
	cout << "Enter your position: ";
	cin >> n1;
	cout << "Enter your friend's position: ";
	cin >> n2;
	bonus(n1, n2);
}

void bonus(int n1, int n2)
{
	if (n1 + 6 >= n2)
	{
		cout << "true";
	}
	if (n1 + 6 < n2)
	{
		cout << "false";
	}
}