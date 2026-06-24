#include <iostream>
using namespace std;
main(){


	cout << "Enter the student's name: ";
	string name;
	cin >> name;
	cout << "Enter matriculation marks (out of 1100): ";
	float matricMarks;
	cin >> matricMarks;
	cout << "Enter intermediate marks (out of 550): ";
	float interMarks;
	cin >> interMarks;
	cout << "Enter ECAT marks (out of 400): ";
	float ecatMarks;
	cin >> ecatMarks;
	cout << "Aggregate score for " << name << " in UET is: ";
	float agg;
	agg = (matricMarks/1100 * 10) + (interMarks/550 * 40) + (ecatMarks/400 * 50);
	cout << agg << "%"; 


}