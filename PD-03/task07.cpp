#include <iostream>
using namespace std;
main(){
	cout << "Enter the movie name: ";
	string movieName;
	cin >> movieName;
	cout << "Enter the adult ticket price: $";
	float adultTicketPrice;
	cin >> adultTicketPrice;
	cout << "Enter the child ticket price: $";
	float childTicketPrice;
	cin >> childTicketPrice;
	cout << "Enter the number of adult tickets sold: ";
	float adultTicketsSold;
	cin >> adultTicketsSold;
	cout << "Enter the number of child tickets sold: ";
	float childTicketsSold;
	cin >> childTicketsSold;
	cout << "Enter the percentage of the amount to be donated to charity: ";
	float percentageToBeDonated;
	cin >> percentageToBeDonated;
	cout << endl;
	cout << "Movie: " << movieName << endl;
	float totalMoney = (adultTicketPrice * adultTicketsSold) +(childTicketPrice * childTicketsSold);
	cout << "Total amount generated from ticket sales: $" << totalMoney << endl;
	float totalDonation = totalMoney / percentageToBeDonated;
	cout << "Donation to charity (" << percentageToBeDonated << "%): $" << totalDonation << endl;
	float remainingAmount = totalMoney - totalDonation;
	cout << "Remaining amount after donation: $" << remainingAmount;



}