#include <iostream>
using namespace std;
int totalDigits(int number);
main()
{
    int number;
    cout << "Enter a number: ";
    cin >> number;
    totalDigits(number);
}
int totalDigits(int number)
{
    int sum = 0;
    if(number=0){
        cout << "1";
    }

    while (number != 0)
    {
        number /= 10;
        sum++;
    }

    cout << sum;
}