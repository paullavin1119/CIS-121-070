#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>

using namespace std;

struct Auto
{
    string make;
    string model;
    double msrp;
};

void loadAutos(Auto autos[])
{
    ifstream inFile("PS13P1_data.txt");
    for (int i = 0; i < 10; i++)
    {
        inFile >> autos[i].make >> autos[i].model >> autos[i].msrp;
    }
}

void displayAutos(Auto autos[])
{
    for (int i = 0; i < 10; i++)
    {
        cout << autos[i].make << " " << autos[i].model << " $" << autos[i].msrp << endl;
    }
}

int main()
{
    Auto autos[10];

    loadAutos(autos);

    cout << fixed << setprecision(2);
    displayAutos(autos);

    return 0;
}