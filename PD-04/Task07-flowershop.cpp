#include <iostream>
using namespace std;
void fShop(int r, int w, int t);
main()
{
	int r1, r2, r3;
	cout << "Red Rose: ";
	cin >> r1;
	cout << "White Rose: ";
	cin >> r2;
	cout << "Tulips: ";
	cin >> r3;
	fShop(r1, r2, r3);
}

void fShop(int r, int w, int t)
{
	float originalPrice, discountedPrice;
	originalPrice = (2 * r) + (4.10 * w) + (2.50 * t);
	if (originalPrice > 200)
	{
		discountedPrice = originalPrice - (originalPrice * 0.2);
	}
	if (originalPrice <= 200)
	{
		discountedPrice = originalPrice;
	}
	cout << "originalPrice Price: $" << originalPrice << endl;
	if (originalPrice > 200)
	{
		cout << "Price after Discount: $" << discountedPrice << endl;
	}
	if (originalPrice <= 200)
	{
		cout << "No discount applied." << endl;
	}
}
