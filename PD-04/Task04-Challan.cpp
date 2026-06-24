#include <iostream>
using namespace std;
void speeD(int speed);
main()
{
	int speed;
	cout << "Speed: ";
	cin >> speed;
	speeD(speed);
}

void speeD(int speed)
{
	if (speed <= 100)
	{
		cout << "Perfect! You're going good.";
	}
	if (speed > 100)
	{
		cout << "Halt... YOU WILL BE CHALLENGED!!!";
	}
}
