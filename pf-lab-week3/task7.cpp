#include <iostream>
using namespace std;
main(){
	float minutes;
	minutes = 60;
	float secs;
	secs = 60;
	cout << "Enter the number of hours: ";
	int hours;
	cin >> hours;
	cout << hours << " hours is equivalent to ";
	float seconds;
	seconds = hours * minutes * secs;	
	cout << seconds << " seconds.";



}