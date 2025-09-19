#include <iostream>
using namespace std;
int main() {
    srand(time(0));
    int number = rand() % 101;
    int guess;
    cout << "Guess whether the number is Even (0) or Odd (1): ";
    cin >> guess;
    int actual = number % 2;
    cout << "The number generated is: " << number << endl;
    if (guess == actual) {
        cout << "Correct! You guessed right." << endl;
    } else {
        cout << "Incorrect. Better luck next time!" << endl;
    }

    return 0;
}
