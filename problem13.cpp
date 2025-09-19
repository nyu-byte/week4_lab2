#include <iostream>
using namespace std;
int main() {
    cout << "Enter a color: g-green, y-yellow, r-red" << endl;
    char color;
    cin >> color;
    switch (color) {
        case 'g':
            cout << "Go!" << endl;
            break;
        case 'y':
            cout << "Get ready!" << endl;
            break;
        case 'r':
            cout << "Stop" << endl;
            break;
            default:
            cout << "Invalid input!" << endl;
    }
}