#include <iostream>
#include <fstream>
#include <iomanip>

using namespace std;

double computeMPG(double gallons, double miles)
{
    return miles / gallons;
}

int main()
{
    double gallons;
    double miles;
    double mpg = 0.0;
    double sumGallons = 0.0;
    double sumMiles = 0.0;

    ifstream inFile("trips.txt");

    while (inFile >> gallons >> miles)
    {
        mpg = computeMPG(gallons, miles);
        
        sumGallons += gallons;
        sumMiles += miles;

        cout << fixed << setprecision(2);
        cout << "Gallons: " << gallons << endl;
        cout << "Miles: " << miles << endl;
        cout << "MPG: " << mpg << endl;
    }

    cout << "Sum of gallons used: " << sumGallons << endl;
    cout << "Sum of miles traveled: " << sumMiles << endl;

    return 0;
}