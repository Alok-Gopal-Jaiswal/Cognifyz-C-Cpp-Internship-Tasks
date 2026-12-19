
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int user, computer;

    srand(time(0));

    printf("Welcome to Rock-Paper-Scissors Game!\n");

    printf("\nChoose:\n");
    printf("1. Rock\n");
    printf("2. Paper\n");
    printf("3. Scissors\n");

    printf("\nEnter your choice: ");
    scanf("%d", &user);

    if (user < 1 || user > 3)
    {
        printf("Invalid choice!\n");
        return 0;
    }

    // Generate computer choice
    computer = rand() % 3 + 1;

    printf("\nYour Choice: ");

    if (user == 1)
        printf("Rock\n");
    else if (user == 2)
        printf("Paper\n");
    else
        printf("Scissors\n");

    printf("Computer Choice: ");

    if (computer == 1)
        printf("Rock\n");
    else if (computer == 2)
        printf("Paper\n");
    else
        printf("Scissors\n");

    // Determine winner
    if (user == computer)
    {
        printf("\nIt's a Draw!\n");
    }
    else if ((user == 1 && computer == 3) ||
             (user == 2 && computer == 1) ||
             (user == 3 && computer == 2))
    {
        printf("\nCongratulations! You Win!\n");
    }
    else
    {
        printf("\nComputer Wins! Better Luck Next Time.\n");
    }

    return 0;
}
