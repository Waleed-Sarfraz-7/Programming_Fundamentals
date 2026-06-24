#include <iostream>
using namespace std;
void fuel(float distance);
main()
{
	float distance;
	cout << "Enter the distance: ";
	cin >> distance;
	fuel(distance);
}
void fuel(float distance)
{
	float fuel;
	fuel = distance * 10;
	cout << "Fuel needed: " << fuel;
}
#include <iostream>
using namespace std;
void feet(float inches);
main()
{
	float inches;
	cout << "Enter the measurement in inches: ";
	cin >> inches;
	feet(inches);
}
void feet(float inches)
{
	float feet;
	feet = inches / 12;
	cout << "Equivalent in feet: " << feet;
}
#include <iostream>
using namespace std;
void howManyStickers(int sides);
main()
{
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
#include <iostream>
using namespace std;
void add(float n1, float n2);
void mul(float n1, float n2);
void div(float n1, float n2);
void sub(float n1, float n2);
main()
{
	float n1, n2;
	char op;
	cout << "Enter 1st number: ";
	cin >> n1;
	cout << "Enter 2nd number: ";
	cin >> n2;
	cout << "Enter an operator(+,-,*,/): ";
	cin >> op;
	if (op == '+')
	{
		add(n1, n2);
	}
	if (op == '-')
	{
		sub(n1, n2);
	}
	if (op == '*')
	{
		mul(n1, n2);
	}
	if (op == '/')
	{
		div(n1, n2);
	}
}
void add(float n1, float n2)
{
	float sum = n1 + n2;
	cout << "Addition: " << sum;
}
void sub(float n1, float n2)
{
	float subtraction = n1 - n2;
	cout << "Subtraction: " << subtraction;
}
void mul(float n1, float n2)
{
	float product = n1 * n2;
	cout << "Multiplication: " << product;
}
void div(float n1, float n2)
{
	float division = n1 / n2;
	cout << "Division: " << division;
}
#include <iostream>
using namespace std;
void eligible(int age);
main()
{
	int age;
	cout << "Enter your age: ";
	cin >> age;
	eligible(age);
}
void eligible(int age)
{
	if (age <= 17)
	{
		cout << "You are not eligible to vote.";
	}
	if (age > 17)
	{
		cout << "You are eligible to vote.";
	}
}
#include <iostream>
using namespace std;
void result(int marks);
main()
{
	int marks;
	cout << "Enter your score: ";
	cin >> marks;
	result(marks);
}
void result(int marks)
{
	if (marks > 50)
	{
		cout << "Pass";
	}
	if (marks <= 50)
	{
		cout << "Fail";
	}
}
#include <iostream>
using namespace std;
void even_odd(int number);
main()
{
	int number;
	cout << "Enter a number: ";
	cin >> number;
	even_odd(number);
}
void even_odd(int number)
{
	if (number % 2 != 0)
	{
		cout << "Number " << number << " is odd.";
	}
	if (number % 2 == 0)
	{
		cout << "Number " << number << " is even.";
	}
}
#include <iostream>
using namespace std;
void sunday(string day, int amount);
main()
{
	string day;
	int amount;
	cout << "Enter the day of purchase: ";
	cin >> day;
	cout << "Enter the total purchase amount: ";
	cin >> amount;
	sunday(day, amount);
}
void sunday(string day, int amount)
{
	if (day == "Sunday")
	{
		int amount;
		int remainingAmount = amount - (amount * 0.1);
		cout << "Payable Amount: " << remainingAmount;
	}
	if (day != "Sunday")
	{
		int amount;
		cout << "Payable Amount: " << amount;
	}
}
#include <iostream>
using namespace std;
float calculateFuel(float distance);


main(){
    float distance;
    cout << "Enter the distance: ";
    cin >> distance;
    calculateFuel(distance);
}
float calculateFuel(float distance){
    float neededFuel=distance*10;
    if(neededFuel<100){
        cout << "Fuel needed: 100";
    }
     if(neededFuel>=100){
        cout << "Fuel needed: " << neededFuel;
    }
}
#include <iostream>
using namespace std;

main(){
    while (true)
    {
        cout << "Waleed Sarfraz";
    }
    
}
#include <iostream>
using namespace std;
void condition(string name);
main(){
    string name;
    cout << "Enter your name: ";
    cin>> name;
    condition(name);
}
void condition(string name){
    while(true){
        cout << name;
    }
}
#include <iostream>
using namespace std;
void sunday(string day, int amount);
main()
{
	string day;
	int amount;
	cout << "Enter the day of purchase: ";
	cin >> day;
	cout << "Enter the total purchase amount: ";
	cin >> amount;
	sunday(day, amount);
}
void sunday(string day, int amount)
{
	if (day == "Sunday")
	{
		int amount;
        int deductedAmountOnSunday = amount * 0.1;
		int remainingAmountOnSunday = amount -  deductedAmountOnSunday;
		cout << "Payable Amount: " << remainingAmountOnSunday;
	}
	else
	{
		int amount;
        int deductedAmount = amount *0.05;
        int remainingAmount = amount -deductedAmount;
		cout << "Payable Amount: " << remainingAmount;
	}
}