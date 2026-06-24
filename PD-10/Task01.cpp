#include <iostream>
using namespace std;
main()
{
    int numberOfSaturdays;
    cout << "Enter the number of Saturdays: ";
    cin >> numberOfSaturdays;
    int arr[numberOfSaturdays];
    for (int i = 0; i < numberOfSaturdays; i++)
    {
        cout << "Enter miles run for Saturday " << i + 1 << ": ";
        cin >> arr[i];
    }
    int totalProgressDays = 0;
    for (int j = 1; j < numberOfSaturdays; j++)
    {

        if (arr[j] > arr[j - 1])
        {
            totalProgressDays += 1;
        }
    }
    cout << "Total progress days: " << totalProgressDays;
}