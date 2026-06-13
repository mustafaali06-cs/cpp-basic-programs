#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    int secret = rand() % 100 + 1;
    int guess;

    cout << "Guess the number (1-100): ";

    while (true) {
        cin >> guess;

        if (guess == secret) {
            cout << "Correct! You win 🎉";
            break;
        } 
        else if (guess > secret) {
            cout << "Too high, try again: ";
        } 
        else {
            cout << "Too low, try again: ";
        }
    }

    return 0;
}
