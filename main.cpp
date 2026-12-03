#include <iostream>
#include <iomanip>
#include "Manager.h"

using namespace std;

int main()
{
    Manager mgr;

    mgr.FirstName("John");
    mgr.LastName("Smith");
    mgr.Salary(120000.00f);

    cout << fixed << setprecision(2);
    cout << "First Name: " << mgr.FirstName() << endl;
    cout << "Last Name: " << mgr.LastName() << endl;
    cout << "Salary: $" << mgr.Salary() << endl;
    cout << "Bonus: $" << mgr.Bonus() << endl;
    cout << "Long Term Bonus: $" << mgr.Long_Term_Bonus() << endl;

    return 0;
}