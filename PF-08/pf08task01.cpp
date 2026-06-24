#include <iostream>
using namespace std;
bool canFitBrick(int lengthOfBrick, int widthOfBrick, int depthOfBrick, int widthOfHole, int heightOfHole);
main()
{
    int lengthOfBrick, widthOfBrick, depthOfBrick, widthOfHole, heightOfHole;
    cout <<"Enter height of brick: ";
    cin >> lengthOfBrick;
    cout << "Enter width of brick: ";
    cin >>widthOfBrick;
    cout << "Enter depth of brick: ";
    cin >> widthOfBrick;
    cout << "Enter width oh holee: ";
    cin >> widthOfHole;
    cout << "Enter height oh hole: ";
    cin >> heightOfHole;
    cout <<canFitBrick(lengthOfBrick, widthOfBrick, depthOfBrick, widthOfHole, heightOfHole);
}
bool canFitBrick(int lengthOfBrick, int widthOfBrick, int depthOfBrick, int widthOfHole, int heightOfHole)
{
    if (((lengthOfBrick <= widthOfHole && widthOfBrick <= heightOfHole) || (widthOfBrick <= widthOfHole && lengthOfBrick <= heightOfHole)) ||
        ((lengthOfBrick <= widthOfHole && depthOfBrick <= heightOfHole) || (depthOfBrick <= widthOfHole && lengthOfBrick <= heightOfHole)) ||
        ((widthOfBrick <= widthOfHole && depthOfBrick <= heightOfHole) || (depthOfBrick <= widthOfHole && widthOfBrick <= heightOfHole)))
    {
        return true;
    }
    else
    {
        return false;
    }
}