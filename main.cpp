#include <iostream>
#include <limits>

using namespace std;

int main() {

    // Supplied fixed target
    int target = 42;
    int guess = 0;
    int attempts = 0;

    cout << "===== NUMBER GUESSING GAME =====" << endl;
    cout << "Guess a number between 1 and 100." << endl;

    while (true) {

        cout << "\nEnter your guess: ";

        // Check whether input is a valid integer
        if (!(cin >> guess)) {

            cout << "Invalid input! Please enter a number." << endl;

            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            continue;
        }

        // Check the allowed range
        if (guess < 1 || guess > 100) {

            cout << "Invalid guess! Enter a number from 1 to 100." << endl;

            continue;
        }

        // Count only accepted guesses
        attempts++;

        // Compare the guess with the target
        if (guess < target) {

            cout << "Too Low! Try again." << endl;

        }
        else if (guess > target) {

            cout << "Too High! Try again." << endl;

        }
        else {

            cout << "\nCongratulations! You guessed correctly!" << endl;

            cout << "Total attempts: " << attempts << endl;

            break;
        }
    }

    return 0;
}