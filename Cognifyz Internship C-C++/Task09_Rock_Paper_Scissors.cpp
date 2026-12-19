
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
    int user, computer;

    srand(time(0));

    cout << "Welcome to Rock-Paper-Scissors Game!" << endl;

    cout << "\nChoose:" << endl;
    cout << "1. Rock" << endl;
    cout << "2. Paper" << endl;
    cout << "3. Scissors" << endl;

    cout << "\nEnter your choice: ";
    cin >> user;

    if (user < 1 || user > 3)
    {
        cout << "Invalid choice!" << endl;
        return 0;
    }

    // Generate computer choice
    computer = rand() % 3 + 1;

    cout << "\nYour Choice: ";

    if (user == 1)
        cout << "Rock" << endl;
    else if (user == 2)
        cout << "Paper" << endl;
    else
        cout << "Scissors" << endl;

    cout << "Computer Choice: ";

    if (computer == 1)
        cout << "Rock" << endl;
    else if (computer == 2)
        cout << "Paper" << endl;
    else
        cout << "Scissors" << endl;

    // Determine winner
    if (user == computer)
    {
        cout << "\nIt's a Draw!" << endl;
    }
    else if ((user == 1 && computer == 3) ||
             (user == 2 && computer == 1) ||
             (user == 3 && computer == 2))
    {
        cout << "\nCongratulations! You Win!" << endl;
    }
    else
    {
        cout << "\nComputer Wins! Better Luck Next Time." << endl;
    }

    return 0;
}
