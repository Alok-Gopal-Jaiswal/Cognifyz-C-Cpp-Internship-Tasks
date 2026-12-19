
#include <stdio.h>

int main()
{
    int n, i;
    float marks[100], total = 0, average;

    printf("Enter number of subjects: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100)
    {
        printf("Invalid number of subjects!\n");
        return 0;
    }

    for (i = 0; i < n; i++)
    {
        printf("Enter marks for subject %d: ", i + 1);
        scanf("%f", &marks[i]);

        if (marks[i] < 0 || marks[i] > 100)
        {
            printf("Invalid marks! Enter marks between 0 and 100.\n");
            return 0;
        }

        total = total + marks[i];
    }

    average = total / n;

    printf("\nTotal Marks: %.2f\n", total);
    printf("Average Marks: %.2f\n", average);

    return 0;
}
