
#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    string sourceFile, destinationFile;
    char ch;

    cout << "Enter source file name: ";
    cin >> sourceFile;

    cout << "Enter destination file name: ";
    cin >> destinationFile;

    // Open source file
    ifstream source(sourceFile, ios::binary);

    if (!source)
    {
        cout << "Error: Source file not found!" << endl;
        return 1;
    }

    // Open destination file
    ofstream destination(destinationFile, ios::binary);

    if (!destination)
    {
        cout << "Error: Cannot create destination file!" << endl;
        return 1;
    }

    // Copy file contents
    while (source.get(ch))
    {
        destination.put(ch);
    }

    source.close();
    destination.close();

    cout << "File copied successfully!" << endl;

    return 0;
}
