#include <iostream>
#include <string>
using namespace std;

string plant(char seed, int water, int fert, int temp) {
    // Initialize the stem
    string stem(water, '-');

    // Determine the number of flower clusters based on fertilizer
    string flowerClusters(fert, seed);

    string plantString;

    // Check temperature and preserve flowers accordingly
    if (temp >= 20 && temp <= 30) {
        // If temperature is within the normal range, add all flowers
        plantString = stem + flowerClusters;
    } else {
        // If temperature is outside the normal range, preserve only one flower at the end
        if (water > 0) {
            plantString = stem.substr(0, water - 1) + seed;
        } else {
            plantString = stem;
        }
    }

    return plantString;
}

int main() {
    int fert, temp, water;
    char seed;
    cout << "Enter the seed (type of flower): ";
    cin >> seed;
    cout << "Enter number of units of water supplied to the seed: ";
    cin >> water;
    cout << "Enter the number of units of fertilizer supplied to the seed: ";
    cin >> fert;
    cout << "Enter the temprature(in centigrades): ";
    cin >> temp;

    string result = plant(water, fert, temp, seed);
    cout << result << endl;

    return 0;
}
