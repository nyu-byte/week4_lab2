#include <iostream>
using namespace std;

int main() {
    srand(time(0));
    int card = rand() % 52;
    string suits[] = {"Clubs", "Diamonds", "Hearts", "Spades"};
    string ranks[] = {"Ace", "2", "3", "4", "5", "6", "7",
                      "8", "9", "10", "Jack", "Queen", "King"};
    string suit = suits[card / 13];
    string rank = ranks[card % 13];
    cout << "You picked the " << rank << " of " << suit << "." << endl;
}
