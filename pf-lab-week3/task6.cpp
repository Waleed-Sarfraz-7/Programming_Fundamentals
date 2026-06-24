#include <iostream>
using namespace std;
main(){
	
	float kbs;
	kbs = 1024;
	float bs;
	bs = 1024;
	float bits;
	bits = 8;
	cout << "Enter the size in megabytes (MB): ";
	float input;
	cin >> input;
	cout << input << " MB is equivalent to ";
	float output;
	output = input * kbs * bs * bits;
	cout << output << " bits.";



}