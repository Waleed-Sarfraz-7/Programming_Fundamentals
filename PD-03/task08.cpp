#include <iostream>
using namespace std;
main(){
	cout << "Enter vegetable price per kilogram (in coins): ";
	float coinsPerVegetable;
	cin >> coinsPerVegetable;
	cout << "Enter fruit price per kilogram (in coins): ";
	float coinsPerFruit;
	cin >> coinsPerFruit;
	cout << "Enter total kilograms of vegetables: ";
	float totalVegetableWeight;
	cin >> totalVegetableWeight;
	cout << "Enter total kilograms of fruits: ";
	float totalFruitWeight;
	cin >> totalFruitWeight;
	float totalEarning = (coinsPerVegetable / 1.94) * totalVegetableWeight + (coinsPerFruit / 1.94) * totalFruitWeight;
	cout << "Total earnings in Rupees (Rps): " << totalEarning;
	
}