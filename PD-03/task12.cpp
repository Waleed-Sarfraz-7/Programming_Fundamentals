#include <iostream>
using namespace std;
main(){
	cout << "Number of square meters you can paint: ";
	int sqm;
	cin >> sqm;
	cout << "Width of the single wall (in meters): ";
	int width;
	cin >>width;
	cout << "Height of the single wall (in meters): ";
	int height;
	cin >>height;
	int areaOfWall = width * height ;
	int wallsPainted = sqm / areaOfWall;
	cout << "Number of walls you can paint: " << wallsPainted;

}