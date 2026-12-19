
#include <stdio.h>
#include <string.h>

struct Item
{
    int id;
    char name[50];
    int quantity;
    float price;
};

void addItem(struct Item items[], int *count)
{
    if (*count >= 100)
    {
        printf("\nInventory is full!\n");
        return;
    }

    int id;

    printf("\nEnter Item ID: ");
    scanf("%d", &id);

    // Check duplicate ID
    for (int i = 0; i < *count; i++)
    {
        if (items[i].id == id)
        {
            printf("Item ID already exists!\n");
            return;
        }
    }

    items[*count].id = id;

    printf("Enter Item Name: ");
    scanf(" %49[^\n]", items[*count].name);

    printf("Enter Quantity: ");
    scanf("%d", &items[*count].quantity);

    printf("Enter Price: ");
    scanf("%f", &items[*count].price);

    (*count)++;

    printf("\nItem added successfully!\n");
}

void displayItems(struct Item items[], int count)
{
    if (count == 0)
    {
        printf("\nInventory is empty!\n");
        return;
    }

    printf("\n========== INVENTORY LIST ==========\n");

    for (int i = 0; i < count; i++)
    {
        printf("\nItem ID   : %d", items[i].id);
        printf("\nItem Name : %s", items[i].name);
        printf("\nQuantity  : %d", items[i].quantity);
        printf("\nPrice     : %.2f\n", items[i].price);
    }
}

void searchById(struct Item items[], int count)
{
    int id, found = 0;

    printf("\nEnter Item ID to search: ");
    scanf("%d", &id);

    for (int i = 0; i < count; i++)
    {
        if (items[i].id == id)
        {
            printf("\nItem Found!\n");
            printf("ID       : %d\n", items[i].id);
            printf("Name     : %s\n", items[i].name);
            printf("Quantity : %d\n", items[i].quantity);
            printf("Price    : %.2f\n", items[i].price);

            found = 1;
            break;
        }
    }

    if (!found)
    {
        printf("\nItem not found!\n");
    }
}

void searchByName(struct Item items[], int count)
{
    char name[50];
    int found = 0;

    printf("\nEnter Item Name to search: ");
    scanf(" %49[^\n]", name);

    for (int i = 0; i < count; i++)
    {
        if (strcmp(items[i].name, name) == 0)
        {
            printf("\nItem Found!\n");
            printf("ID       : %d\n", items[i].id);
            printf("Name     : %s\n", items[i].name);
            printf("Quantity : %d\n", items[i].quantity);
            printf("Price    : %.2f\n", items[i].price);

            found = 1;
            break;
        }
    }

    if (!found)
    {
        printf("\nItem not found!\n");
    }
}

int main()
{
    struct Item items[100];
    int count = 0;
    int choice;

    do
    {
        printf("\n========== INVENTORY MANAGEMENT ==========\n");
        printf("1. Add Item\n");
        printf("2. Display Items\n");
        printf("3. Search Item by ID\n");
        printf("4. Search Item by Name\n");
        printf("5. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            addItem(items, &count);
            break;

        case 2:
            displayItems(items, count);
            break;

        case 3:
            searchById(items, count);
            break;

        case 4:
            searchByName(items, count);
            break;

        case 5:
            printf("\nThank you for using Inventory System!\n");
            break;

        default:
            printf("\nInvalid choice! Try again.\n");
        }

    } while (choice != 5);

    return 0;
}
