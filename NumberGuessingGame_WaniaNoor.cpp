#include <iostream>
#include <cstdlib>  
#include <ctime>    

using namespace std;

int main() {
    srand(time(0));
    int secretNumber = rand() % 100 + 1;

    int guess;

    cout << " Guess the number between 1 and 100!\n";

    do {
        cout << "Enter your guess: ";
        cin >> guess;

        if (guess > secretNumber) {
            cout << "Too high! Try again.\n";
        } else if (guess < secretNumber) {
            cout << "Too low! Try again.\n";
        } else {
            cout << " Congratulations! You guessed the number.\n";
        }

    } while (guess != secretNumber);

    return 0;
}
