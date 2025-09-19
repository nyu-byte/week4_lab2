#include <iostream>
using namespace std;

int main() {
    int month;
    cout << "Enter month number (1-12): ";
    cin >> month;

    switch (month) {
        case 1:
            cout << "January 1 - New Year’s Day" << endl;
            break;
        case 3:
            cout << "March 8 - International Women’s Day" << endl;
            cout << "March 21 - Navruz (Spring Festival)" << endl;
            break;
        case 5:
            cout << "May 9 - Day of Remembrance and Honor" << endl;
            break;
        case 9:
            cout << "September 1 - Independence Day" << endl;
            break;
        case 10:
            cout << "October 1 - Teachers’ and Mentors’ Day" << endl;
            break;
        case 12:
            cout << "December 8 - Constitution Day" << endl;
            break;
        default:
            cout << "No fixed national holidays in this month (religious holidays vary each year)." << endl;
    }

    return 0;
}
