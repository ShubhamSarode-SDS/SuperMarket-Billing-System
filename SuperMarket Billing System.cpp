#include <iostream>
#include <iomanip>
#include <cstring>
#include <cstdlib>

using namespace std;

int i, j;

class Supermarket
{
    char products[10][20];
    float prices[10];
    char units[10][10];
    int stock[10];
    int bought[10];
    int count;

public:
    char userName[30];
    char contactNo[15];

    void getUser();
    void addItems();
    void showItems();
    void buyItems();
    void printBill();
};


void Supermarket::getUser()
{
    cout << "Enter your name: ";
    cin.getline(userName,30);
    cout << "Enter your contact number: ";
    cin >> contactNo;
}


void Supermarket::addItems()
{
    count = 5;

    char itemNames[][20] = {"Apples", "Bananas", "Oranges", "Milk", "Rice"};
    char itemUnits[][10] = {"kgs", "kgs", "kgs", "liters", "kgs"};
    float itemPrices[] = {100, 50, 120, 100, 45};
    int itemStock[] = {2000, 3000, 1500, 50, 5000};

    for (i = 0; i < count; i++)
    {
        bought[i] = 0;
        for (j = 0; j < 20; j++) {
            products[i][j] = itemNames[i][j];
        }
        prices[i] = itemPrices[i];
        for (j = 0; j < 10; j++) {
            units[i][j] = itemUnits[i][j];
        }
        stock[i] = itemStock[i];
    }
}


void Supermarket::showItems()
{
    cout << "\n-----------------------------------------------------\n";
    cout << "| No | Product     | Unit   | Price  | Stock        |\n";
    cout << "-----------------------------------------------------\n";

    for (i = 0; i < count; i++) {
        cout << "| " << setw(2) << i + 1
             << " | " << setw(11) << products[i]
             << " | " << setw(6) << units[i]
             << " | " << setw(6) << prices[i]
             << " | " << setw(10) << stock[i] << " |\n";
    }
    cout << "-----------------------------------------------------\n";
}


void Supermarket::buyItems()
{
    int choice, amount;

    cout << "Enter items to buy (enter -1 to end):\n";
    while (1) {
        cout << "Select item by number: ";
        cin >> choice;

       if (choice == -1)
       {
         break;
       }
        choice--;
        if (choice >= 0 && choice < count)
        {
            cout << "Enter amount in " << units[choice] << ": ";
            cin >> amount;

            if (amount > 0 && amount <= stock[choice])
            {
                bought[choice] += amount;
                stock[choice] -= amount;
            } else
            {
                cout << "Invalid amount! Available: " << stock[choice] << " " << units[choice] << endl;
            }
        }
        else
        {
            cout << "Invalid choice!" << endl;
        }
    }
}


void Supermarket::printBill()
{
    float total = 0;
    cout << "\nCustomer: " << userName << "\nContact: " << contactNo << "\n";
    cout << "\nYour Bill:\n";
    cout << "-------------------------------------------\n";
    cout << "| Product     | Amount | Price  | Total   |\n";
    cout << "-------------------------------------------\n";

    for (i = 0; i < count; i++)
    {
        if (bought[i] > 0)
        {
            float cost = prices[i] * bought[i];
            cout << "| " << setw(11) << products[i]
                 << " | " << setw(6) << bought[i]
                 << " | " << setw(6) << prices[i]
                 << " | " << setw(8) << cost << " |\n";
            total += cost;
        }
    }
    cout << "-------------------------------------------\n";
    cout << "Total Amount: " << setw(26) << total << "\n";
    cout << "-------------------------------------------\n";
}


int main() {
    // Replaced system("cls") with a clean text header
    cout << "===============================================\n";
    cout << "       Welcome to City Mart SuperMarket\n";
    cout << "===============================================\n";
    cout << "Address: Shop No.103, Linking Road, Nashik-422001.\n";
    cout << "Phone: 9921237062\n\n";

    Supermarket shop;
    shop.getUser();
    shop.addItems();
    shop.showItems();
    shop.buyItems();
    shop.printBill();

    // Removed getch();
    return 0;
}