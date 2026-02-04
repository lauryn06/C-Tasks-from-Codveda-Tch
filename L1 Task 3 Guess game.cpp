#include <iostream>
#include <cstdlib>   
#include <ctime>     

using namespace std;

int main() {
    srand(time(0)); 
    int secret = rand() % 100 + 1; 
    int guess;

    cout << "Guess the number (1 - 100):\n";

    while (true) {
        cout << "Enter your guess: ";
        cin >> guess;

        if (guess > secret) {
            cout << "Too high! Try again.\n";
        }
        else if (guess < secret) {
            cout << "Too low! Try again.\n";
        }
        else {
            cout << "Correct! You guessed the number!\n";
            break;
        }
    }

    return 0;
}