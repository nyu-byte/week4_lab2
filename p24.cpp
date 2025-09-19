#include <iostream>

using namespace std;

int main() {
    srand(time(0));
    int number = rand() % 90 + 10;
    int guess;
    cout << "Enter your prediction (two-digit number): ";
    cin >> guess;
    int d1 = number / 10;
    int d2 = number % 10;
    int guess_tens = guess / 10;
    int guess_ones = guess % 10;
    cout << "The generated number is: " << number << endl;
    if (guess == number) {
        cout << "Accuracy: 100%" << endl;
    } else if (guess_tens == d1 || guess_tens == d2||
               guess_ones == d1 || guess_ones == d2) {
        cout << "Accuracy: 50%" << endl;
               } else {
                   cout << "Accuracy: 0%" << endl;
               }
}
