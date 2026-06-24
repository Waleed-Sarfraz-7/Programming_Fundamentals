#include <iostream>
#include <windows.h>
using namespace std;

void name();
void choice();
void management();
void choice1();
void choice2();
void calculateAggregate(string name1, float marksInMatric, float marksInInter, float ecatMarks);

int main()
{
    management();
    choice();
    return 0;
}

void name()
{
    system("color 04");
    cout << "University of Engineering and Technology" << endl;
    system("color 0B");
    cout << "_________________________________________________________________________________________________________" << endl;
}

void management()
{
    name();
    system("color 0A");
    int password;
    cout << "Welcome to the Uet Management system" << endl;
    system("color 0A");
    cout << "E-mail password : ";
    cin >> password;
}

void choice()
{
    system("cls");
    name();
    int choice;
    system("color 0B");
    cout << "For calculating aggregate, tap 1" << endl;
    system("color 0B");
    cout << "For comparing marks, tap 2" << endl;
    system("color 0B");
    cout << "Enter your choice: ";
    cin >> choice;

    if (choice == 1)
    {
        choice1();
    }
    else if (choice == 2)
    {
        choice2();
    }
}

void choice1()
{
    system("cls");
    name();
    system("color 0B");
    float marksInMatric, marksInInter, ecatMarks;
    string name1;
    cout << "Enter student name: ";
    cin >> name1;
    cout << "Enter matric marks: ";
    cin >> marksInMatric;
    cout << "Enter inter marks: ";
    cin >> marksInInter;
    cout << "Enter ecat marks: ";
    cin >> ecatMarks;
    calculateAggregate(name1, marksInMatric, marksInInter, ecatMarks);
}

void calculateAggregate(string name1, float marksInMatric, float marksInInter, float ecatMarks)
{
    float aggregate = (marksInMatric / 1100 * 30) + (marksInInter / 1100 * 30) + (ecatMarks / 400 * 40);
    cout << "The aggregate of " << name1 << " is: " << aggregate << endl;
}

void choice2()
{
    string nameStd1;
    int ecatMarksStd1;
    string nameStd2;
    int ecatMarksStd2;

    cout << "Enter the name of student 1: ";
    cin >> nameStd1;

    cout << "Enter the ecat marks of student 1: ";
    cin >> ecatMarksStd1;

    cout << "Enter the name of student 2: ";
    cin >> nameStd2;

    cout << "Enter the ecat marks of student 2: ";
    cin >> ecatMarksStd2;

    if (ecatMarksStd1 > ecatMarksStd2)
    {
        cout << nameStd1 << " will get the first roll number." << endl;
    }
    else if (ecatMarksStd1 < ecatMarksStd2)
    {
        cout << nameStd2 << " will get the first roll number." << endl;
    }
    else
    {
        cout << "Both students have the same ecat marks." << endl;
    }
}

