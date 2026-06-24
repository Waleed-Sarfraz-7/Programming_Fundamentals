#include <iostream>

using namespace std;

void activity(string temprature, string humidity);

main()
{
	string temperature;
	string humidity;
	cout << "Enter temperature (warm or cold): ";
	cin >> temperature;
	cout << "Enter himidity (dry or humid): ";
	cin >> humidity;
	activity(temperature, humidity);
}

void activity(string temperature, string humidity)
{
	if (temperature == "warm" && humidity == "dry")
	{
		cout << "Recommended activity: Play tennis";
	}
	else if (temperature == "warm" && humidity == "humid")
	{
		cout << "Recommended activity: Swim";
	}
	else if (temperature == "cold" && humidity == "dry")
	{
		cout << "Recommended activity: Play basketball";
	}
	else if (temperature == "cold" && humidity == "humid")
	{
		cout << "Recommended activity: Watch TV";
	}
}