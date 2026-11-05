#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>

using namespace std;

void computeFees(char studentCode, double credits, double& costPerCreditHour, double& tuitionOwed, double& courseFees)
{
    if (studentCode == 'I')
    {
        costPerCreditHour = 250.00;
    }
    else
    {
        costPerCreditHour = 500.00;
    }
    
    tuitionOwed = credits * costPerCreditHour;
    courseFees = tuitionOwed * 0.10;
}

int main()
{
    string lastName;
    char studentCode;
    double credits;
    double costPerCreditHour = 0.0;
    double tuitionOwed = 0.0;
    double courseFees = 0.0;
    
    double sumTuitionOwed = 0.0;
    int studentCount = 0;
    double averageTuition = 0.0;

    ifstream inFile("student.txt");

    while (inFile >> lastName >> studentCode >> credits)
    {
        computeFees(studentCode, credits, costPerCreditHour, tuitionOwed, courseFees);
        
        sumTuitionOwed += tuitionOwed;
        studentCount++;

        cout << fixed << setprecision(2);
        cout << "Last name: " << lastName << endl;
        cout << "Student code: " << studentCode << endl;
        cout << "Cost per credit hour: $" << costPerCreditHour << endl;
        cout << "Credits taken: " << credits << endl;
        cout << "Tuition owed: $" << tuitionOwed << endl;
        cout << "Course fees: $" << courseFees << endl;
        cout << "-----------------------" << endl;
    }

    if (studentCount > 0)
    {
        averageTuition = sumTuitionOwed / studentCount;
    }

    cout << "Sum of tuition owed: $" << sumTuitionOwed << endl;
    cout << "Number of students: " << studentCount << endl;
    cout << "Average tuition cost: $" << averageTuition << endl;

    return 0;
}