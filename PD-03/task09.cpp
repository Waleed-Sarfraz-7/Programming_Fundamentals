#include <iostream>
using namespace std;
main(){
	cout << "Enter a 4-digit number: ";
	int number;
	cin >> number;
	int sumOfNumbers = number/1000 +number%1000 / 100 + (number%1000)%100 /10 + ((number%1000)%100)%10;
	cout << "Sum of the individual digits: " << sumOfNumbers;
	
	

	


}