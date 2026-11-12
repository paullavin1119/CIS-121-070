#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>

using namespace std;

void readData(string firstNames[], string lastNames[], double gpas[])
{
    ifstream inFile("data.txt");
    for (int i = 0; i < 10; i++)
    {
        inFile >> firstNames[i] >> lastNames[i] >> gpas[i];
    }
}

void displayData(string firstNames[], string lastNames[], double gpas[])
{
    for (int i = 0; i < 10; i++)
    {
        cout << firstNames[i] << " " << lastNames[i] << " " << gpas[i] << endl;
    }
}

void displayReverse(string firstNames[], string lastNames[], double gpas[])
{
    for (int i = 9; i >= 0; i--)
    {
        cout << firstNames[i] << " " << lastNames[i] << " " << gpas[i] << endl;
    }
}

int main()
{
    string firstNames[10];
    string lastNames[10];
    double gpas[10];

    readData(firstNames, lastNames, gpas);

    cout << fixed << setprecision(2);
    displayData(firstNames, lastNames, gpas);
    cout << endl;
    displayReverse(firstNames, lastNames, gpas);

    return 0;
}