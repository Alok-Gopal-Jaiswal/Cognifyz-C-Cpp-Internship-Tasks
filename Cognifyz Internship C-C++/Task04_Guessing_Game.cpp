
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
    int randomNumber, guess;

    // Generate random number
    srand(time(0));
    randomNumber = rand() % 100 + 1;

    cout << "Welcome to Number Guessing Game!" << endl;
    cout << "Guess a number between 1 and 100." << endl;

    do
    {
        cout << "\nEnter your guess: ";
        cin >> guess;

        if (guess < randomNumber)
        {
            cout << "Too low! Try a higher number." << endl;
        }
        else if (guess > randomNumber)
        {
            cout << "Too high! Try a lower number." << endl;
        }
        else
        {
            cout << "Congratulations! You guessed the correct number." << endl;
        }

    } while (guess != randomNumber);

    return 0;
}
