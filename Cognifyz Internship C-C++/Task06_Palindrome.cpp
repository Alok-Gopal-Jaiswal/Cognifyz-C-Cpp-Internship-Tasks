
#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main()
{
    string str;
    int left, right;
    bool isPalindrome = true;

    cout << "Enter a word or phrase: ";
    getline(cin, str);

    left = 0;
    right = str.length() - 1;

    while (left < right)
    {
        // Ignore spaces and punctuation
        if (!isalnum((unsigned char)str[left]))
        {
            left++;
        }
        else if (!isalnum((unsigned char)str[right]))
        {
            right--;
        }
        else
        {
            if (tolower((unsigned char)str[left]) !=
                tolower((unsigned char)str[right]))
            {
                isPalindrome = false;
                break;
            }

            left++;
            right--;
        }
    }

    if (isPalindrome)
        cout << "The given text is a Palindrome." << endl;
    else
        cout << "The given text is NOT a Palindrome." << endl;

    return 0;
}
