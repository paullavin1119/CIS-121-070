#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>

using namespace std;

void displayArrays(string firstNames[], string lastNames[], double salaries[])
{
    for (int i = 0; i < 10; i++)
    {
        cout << firstNames[i] << " " << lastNames[i] << " " << salaries[i] << endl;
    }
}

int sequentialSearch(string lastNames[], string searchName)
{
    for (int i = 0; i < 10; i++)
    {
        if (lastNames[i] == searchName)
        {
            return i;
        }
    }
    return -1;
}

int main()
{
    string firstNames[10];
    string lastNames[10];
    double salaries[10];
    string searchLastName;

    ifstream inFile("Empldata.txt");
    
    for (int i = 0; i < 10; i++)
    {
        inFile >> firstNames[i] >> lastNames[i] >> salaries[i];
    }

    cout << fixed << setprecision(2);
    displayArrays(firstNames, lastNames, salaries);

    cout << "Enter last name to search [ctrl+z then enter to stop]: " << endl;
    while (cin >> searchLastName)
    {
        int index = sequentialSearch(lastNames, searchLastName);

        if (index != -1)
        {
            cout << firstNames[index] << " " << lastNames[index] << " " << salaries[index] << endl;
        }
        else
        {
            cout << searchLastName << " not found" << endl;
        }
        
        cout << "Enter last name to search [ctrl+z then cnter to stop]: " << endl;
    }

    return 0;
}