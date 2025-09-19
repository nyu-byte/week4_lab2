#include <iostream>
using namespace std;

int main() {
    double w;
    cin >> w;

    if (w <= 0) {
        cout << "Invalid input." << endl;
        return 0;
    }
    if (w > 20) {
        cout << "The package cannot be shipped." << endl;
        return 0;
    }

    int range = (int)(w * 10); // scale to avoid decimals

    switch (range) {
        case 1 ... 10:
            cout << "Shipping cost: 3500 som" << endl;
            break;
        case 11 ... 30:
            cout << "Shipping cost: 5500 som" << endl;
            break;
        case 31 ... 100:
            cout << "Shipping cost: 8500 som" << endl;
            break;
        case 101 ... 200:
            cout << "Shipping cost: 10500 som" << endl;
            break;
    }

    return 0;
}
