#include <iostream>
using namespace std;
main(){
	cout << "Enter Imposter Count: ";
	float imposterCount;
	cin >> imposterCount;
	cout << "Enter Player Count: ";
	float playerCount;
	cin >> playerCount;
	float chance;
	chance = (imposterCount / playerCount) * 100;
	cout << "Chance of being an imposter: " << chance << "%";
}