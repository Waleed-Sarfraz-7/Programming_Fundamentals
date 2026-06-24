#include <iostream>
using namespace std;
main(){
	cout << "Number of Minutes: ";
	int minutes;
	cin >> minutes;
	cout << "Frames per Second: ";
	int fps;
	cin >> fps;
	int totalFrames;
	totalFrames = minutes * 60 * fps;
	cout << "Total Number of Frames: " << totalFrames;


}