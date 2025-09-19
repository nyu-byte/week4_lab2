#include <iostream>
using namespace std;

int main() {
    int num;
    cin >> num;
    int d;
    if (num > 0)
        d = 1;
    else if (num < 0)
        d = -1;
    else
        d = 0;
    switch (d) {
        case 1:
            cout << num << " is Positive." << endl;
            break;
        case -1:
            cout << num << " is Negative." << endl;
            break;
        case 0:
            cout << "The number is Zero." << endl;
            break;
    }

    return 0;
}
