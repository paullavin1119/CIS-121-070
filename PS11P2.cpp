#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>

using namespace std;

double computeExtendedPrice(int quantity, double costPerItem)
{
    return quantity * costPerItem;
}

int main()
{
    string item;
    int quantity;
    double costPerItem;
    double extendedPrice = 0.0;
    double sumExtendedPrice = 0.0;
    double tax = 0.0;
    double totalReceipt = 0.0;

    ifstream inFile("grocery.txt");

    while (inFile >> item >> quantity >> costPerItem)
    {
        extendedPrice = computeExtendedPrice(quantity, costPerItem);
        sumExtendedPrice += extendedPrice;

        cout << fixed << setprecision(2);
        cout << "Item: " << item << endl;
        cout << "Quantity: " << quantity << endl;
        cout << "Cost per item: $" << costPerItem << endl;
        cout << "extended price: $" << extendedPrice << endl;
    }

    tax = sumExtendedPrice * 0.07;
    totalReceipt = sumExtendedPrice + tax;

    cout << "Sum of extended price: $" << sumExtendedPrice << endl;
    cout << "Tax: $" << tax << endl;
    cout << "Total receipt: $" << totalReceipt << endl;

    return 0;
}