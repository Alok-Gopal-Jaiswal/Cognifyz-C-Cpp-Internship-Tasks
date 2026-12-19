
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int randomNumber, guess;

    // Generate random number
    srand(time(0));
    randomNumber = rand() % 100 + 1;

    printf("Welcome to Number Guessing Game!\n");
    printf("Guess a number between 1 and 100.\n");

    do
    {
        printf("\nEnter your guess: ");
        scanf("%d", &guess);

        if (guess < randomNumber)
        {
            printf("Too low! Try a higher number.\n");
        }
        else if (guess > randomNumber)
        {
            printf("Too high! Try a lower number.\n");
        }
        else
        {
            printf("Congratulations! You guessed the correct number.\n");
        }

    } while (guess != randomNumber);

    return 0;
}
