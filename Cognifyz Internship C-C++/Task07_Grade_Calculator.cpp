
#include <iostream>
using namespace std;

int main()
{
    int n;
    float marks[100], total = 0, average;

    cout << "Enter number of subjects: ";
    cin >> n;

    if (n <= 0 || n > 100)
    {
        cout << "Invalid number of subjects!" << endl;
        return 0;
    }

    for (int i = 0; i < n; i++)
    {
        cout << "Enter marks for subject " << i + 1 << ": ";
        cin >> marks[i];

        if (marks[i] < 0 || marks[i] > 100)
        {
            cout << "Invalid marks! Enter marks between 0 and 100." << endl;
            return 0;
        }

        total = total + marks[i];
    }

    average = total / n;

    cout << "\nTotal Marks: " << total << endl;
    cout << "Average Marks: " << average << endl;

    return 0;
}
