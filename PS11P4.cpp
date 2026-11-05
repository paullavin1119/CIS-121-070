#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>

using namespace std;

double computeBiWeekly(double annualSalary)
{
    return annualSalary / 26.0;
}

int main()
{
    string lastName;
    double annualSalary;
    double biWeeklySalary = 0.0;
    double sumAnnualSalary = 0.0;
    int employeeCount = 0;
    double averageAnnualSalary = 0.0;

    ifstream inFile("empl.txt");

    while (inFile >> lastName >> annualSalary)
    {
        biWeeklySalary = computeBiWeekly(annualSalary);
        
        sumAnnualSalary += annualSalary;
        employeeCount++;

        cout << fixed << setprecision(2);
        cout << "Last name: " << lastName << endl;
        cout << "Annual salary: $" << annualSalary << endl;
        cout << "Bi weekly salary: $" << biWeeklySalary << endl;
    }

    if (employeeCount > 0)
    {
        averageAnnualSalary = sumAnnualSalary / employeeCount;
    }

    cout << "Sum of annual salaries: $" << sumAnnualSalary << endl;
    cout << "Count of employees: " << employeeCount << endl;
    cout << "Average annual salary: $" << averageAnnualSalary << endl;

    return 0;
}