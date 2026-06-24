#include <iostream>
using namespace std;
main(){
	cout << "Enter Initial Velocity (m/s): ";
	float initialVelocity;
	cin >> initialVelocity;
	cout << "Enter Acceleration (m/s^2): ";
	float accelration;
	cin >> accelration;
	cout << "Enter Time (s): ";
	float time;
	cin >> time;
	float finalVelocity;
	finalVelocity = initialVelocity + (accelration * time);
	cout << "Final Velocity (m/s): " << finalVelocity;
	

}