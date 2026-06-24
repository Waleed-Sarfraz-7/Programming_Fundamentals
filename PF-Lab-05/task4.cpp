#include <iostream>
#include <cmath>
using namespce std;
int main(){
	float base;
	cout << "Enter the distance from the base of the tree (in feet): ";
	cin >> base;
	cout << "Enter the angle of elevation in degrees: ";
	float angleInDegrees, angleInRadians, height;
	angleInRadians = angleInDegrees * 57.2958;
	height = tan(angleInRadians) * base;
	cout << "The height of the tree is: " << height << " feet";
}