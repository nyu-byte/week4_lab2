#include <iostream>
#include <string>
using namespace std;

int main() {
    int today, days_after;
    cout << "Enter today's day (Sunday=0, Monday=1, ..., Saturday=6): ";
    cin >> today;
    cout << "Enter the number of days after today: ";
    cin >> days_after;
    string day_names[] = {"Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday"};
    int future_day = (today + days_after) % 7;
    cout << "Today is " << day_names[today] << endl;
    cout << "The future day is " << day_names[future_day] << endl;

    return 0;
}
