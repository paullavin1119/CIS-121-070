#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void readData(string cities[], int populations[])
{
    ifstream inFile("data.txt");
    for (int i = 0; i < 8; i++)
    {
        inFile >> cities[i] >> populations[i];
    }
}

void displayData(string cities[], int populations[])
{
    for (int i = 0; i < 8; i++)
    {
        cout << cities[i] << " " << populations[i] << endl;
    }
}

int main()
{
    string cities[8];
    int populations[8];
    string searchCity;

    readData(cities, populations);
    displayData(cities, populations);

    cout << "Enter city name, ctrl+z to stop:";
    while (cin >> searchCity)
    {
        bool found = false;
        
        for (int i = 0; i < 8; i++)
        {
            if (cities[i] == searchCity)
            {
                cout << searchCity << "has a population of" << populations[i] << endl;
                found = true;
                break;
            }
        }
        
        if (!found)
        {
            cout << searchCity << "not found" << endl;
        }
        
        cout << "Enter city name, ctrl+z to stop:";
    }
    
    cout << "Goodbye. Have a nice day." << endl;

    return 0;
}