
#include <iostream>
#include <string>
using namespace std;

struct Item
{
    int id;
    string name;
    int quantity;
    float price;
};

class Inventory
{
private:
    Item items[100];
    int count;

public:
    Inventory()
    {
        count = 0;
    }

    void addItem()
    {
        if (count >= 100)
        {
            cout << "\nInventory is full!\n";
            return;
        }

        int id;

        cout << "\nEnter Item ID: ";
        cin >> id;

        // Check duplicate ID
        for (int i = 0; i < count; i++)
        {
            if (items[i].id == id)
            {
                cout << "Item ID already exists!\n";
                return;
            }
        }

        items[count].id = id;

        cout << "Enter Item Name: ";
        cin.ignore();
        getline(cin, items[count].name);

        cout << "Enter Quantity: ";
        cin >> items[count].quantity;

        cout << "Enter Price: ";
        cin >> items[count].price;

        count++;

        cout << "\nItem added successfully!\n";
    }

    void displayItems()
    {
        if (count == 0)
        {
            cout << "\nInventory is empty!\n";
            return;
        }

        cout << "\n========== INVENTORY LIST ==========\n";

        for (int i = 0; i < count; i++)
        {
            cout << "\nItem ID   : " << items[i].id;
            cout << "\nItem Name : " << items[i].name;
            cout << "\nQuantity  : " << items[i].quantity;
            cout << "\nPrice     : " << items[i].price << endl;
        }
    }

    void searchById()
    {
        int id;
        bool found = false;

        cout << "\nEnter Item ID to search: ";
        cin >> id;

        for (int i = 0; i < count; i++)
        {
            if (items[i].id == id)
            {
                cout << "\nItem Found!\n";
                cout << "ID       : " << items[i].id << endl;
                cout << "Name     : " << items[i].name << endl;
                cout << "Quantity : " << items[i].quantity << endl;
                cout << "Price    : " << items[i].price << endl;

                found = true;
                break;
            }
        }

        if (!found)
        {
            cout << "\nItem not found!\n";
        }
    }

    void searchByName()
    {
        string name;
        bool found = false;

        cout << "\nEnter Item Name to search: ";
        cin.ignore();
        getline(cin, name);

        for (int i = 0; i < count; i++)
        {
            if (items[i].name == name)
            {
                cout << "\nItem Found!\n";
                cout << "ID       : " << items[i].id << endl;
                cout << "Name     : " << items[i].name << endl;
                cout << "Quantity : " << items[i].quantity << endl;
                cout << "Price    : " << items[i].price << endl;

                found = true;
                break;
            }
        }

        if (!found)
        {
            cout << "\nItem not found!\n";
        }
    }
};

int main()
{
    Inventory inventory;
    int choice;

    do
    {
        cout << "\n========== INVENTORY MANAGEMENT ==========\n";
        cout << "1. Add Item\n";
        cout << "2. Display Items\n";
        cout << "3. Search Item by ID\n";
        cout << "4. Search Item by Name\n";
        cout << "5. Exit\n";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            inventory.addItem();
            break;

        case 2:
            inventory.displayItems();
            break;

        case 3:
            inventory.searchById();
            break;

        case 4:
            inventory.searchByName();
            break;

        case 5:
            cout << "\nThank you for using Inventory System!\n";
            break;

        default:
            cout << "\nInvalid choice! Try again.\n";
        }

    } while (choice != 5);

    return 0;
}
