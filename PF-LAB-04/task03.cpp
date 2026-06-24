#include <iostream>
using namespace std;
void howManyStickers(int sides);
main(){
	int sides;
	cout << "Enter the side length of the Rubik's Cube: ";
	cin >> sides;
	howManyStickers(sides);

}
void howManyStickers(int sides)
{
	int stickers = sides * sides * 6;
	cout << "Number of stickers needed: " << stickers;
}