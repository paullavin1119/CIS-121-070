#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <iomanip>

using namespace std;

struct Student
{
    string firstName;
    string lastName;
    double gpa;
};

void displayStudents(vector<Student>& students)
{
    for (int i = 0; i < students.size(); i++)
    {
        cout << students[i].firstName << " " << students[i].lastName << " " << students[i].gpa << endl;
    }
}

int main()
{
    vector<Student> students;
    Student temp;
    ifstream inFile("PS13P2_data.txt");

    while (inFile >> temp.firstName >> temp.lastName >> temp.gpa)
    {
        students.push_back(temp);
    }

    cout << fixed << setprecision(2);
    displayStudents(students);

    return 0;
}