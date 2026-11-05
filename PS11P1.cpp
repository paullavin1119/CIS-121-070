#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>

using namespace std;

void computeFinancials(double msrp, double salesPrice, double& savings, double& salesTax)
{
    savings = msrp - salesPrice;
    salesTax = salesPrice * 0.07;
}

int main()
{
    string make, model;
    double msrp, salesPrice;
    double savings = 0.0;
    double salesTax = 0.0;
    double sumSavings = 0.0;

    ifstream inFile("auto.txt");

    while (inFile >> make >> model >> msrp >> salesPrice)
    {
        computeFinancials(msrp, salesPrice, savings, salesTax);
        
        sumSavings += savings;

        cout << fixed << setprecision(2);
        cout << "Make: " << make << endl;
        cout << "Model: " << model << endl;
        cout << "MSRP: $" << msrp << endl;
        cout << "Sales price: $" << salesPrice << endl;
        cout << "Savings: $" << savings << endl;
        cout << "Sales tax: $" << salesTax << endl;
    }

    cout << "Sum of savings: $" << sumSavings << endl;

    return 0;
}