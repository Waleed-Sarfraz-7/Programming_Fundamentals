#include <iostream>
using namespace std;
main(){
	cout << "Enter the current world population: ";
	int population;
	cin >> population;
	cout << "Enter the monthly birth rate (number of births per month): ";
	int bpm;
	cin >> bpm;
	float output;
	output = population + (bpm * 12 * 10 * 3);
	cout << "The population in three decades will be: ";
	cout << output;



}