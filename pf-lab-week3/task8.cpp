#include <iostream>
using namespace std;
main(){

	cout << "Enter voltage (in volts): ";
	float volts;
	cin >> volts;
	cout << "Enter current (in amperes): ";
	float amperes;
	cin >> amperes;
	cout << "The power is ";
	float power;
	power = volts * amperes;
	cout << power << " watts.";




}