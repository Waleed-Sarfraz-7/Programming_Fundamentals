#include <iostream>
using namespace std;
main(){
	cout << "Enter your age in years: ";
	float years;
	cin >> years;
	cout << "Your age in days is approximately ";
	float days;
	days = years * 365;
	cout << days << " days.";


}