#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

class Membership
{
private:
    string firstName;
    string lastName;
    int age;
    string membershipType;

public:
    Membership()
    {
        firstName = "Not Entered";
        lastName = "Not Entered";
        age = 18;
        membershipType = "Bronze";
    }

    void setFirstName(string fn)
    {
        firstName = fn;
    }

    string getFirstName()
    {
        return firstName;
    }

    void setLastName(string ln)
    {
        lastName = ln;
    }

    string getLastName()
    {
        return lastName;
    }

    void setAge(int a)
    {
        age = a;
    }

    int getAge()
    {
        return age;
    }

    void setMembershipType(string type)
    {
        if (type == "Gold" || type == "Silver" || type == "Bronze")
        {
            membershipType = type;
        }
        else
        {
            membershipType = "Bronze";
        }
    }

    string getMembershipType()
    {
        return membershipType;
    }

    double getMembershipCost()
    {
        double cost = 500.00;

        if (membershipType == "Gold")
        {
            cost = 1200.00;
        }
        else if (membershipType == "Silver")
        {
            cost = 1000.00;
        }
        else
        {
            cost = 500.00;
        }

        if (age > 50)
        {
            cost = cost * 0.90;
        }

        return cost;
    }
};

int main()
{
    Membership member;
    string firstName, lastName, membershipType;
    int age;

    cout << "Enter first name [ctrl+z to stop]: ";
    while (cin >> firstName)
    {
        cout << "Enter last name: ";
        cin >> lastName;
        cout << "Enter age: ";
        cin >> age;
        cout << "Enter membership type (Gold, Silver, Bronze): ";
        cin >> membershipType;

        member.setFirstName(firstName);
        member.setLastName(lastName);
        member.setAge(age);
        member.setMembershipType(membershipType);

        cout << fixed << setprecision(2);
        cout << "First Name: " << member.getFirstName() << endl;
        cout << "Last Name: " << member.getLastName() << endl;
        cout << "Age: " << member.getAge() << endl;
        cout << "Membership Type: " << member.getMembershipType() << endl;
        cout << "Membership Cost: $" << member.getMembershipCost() << endl;

        cout << "Enter first name [ctrl+z to stop]: ";
    }

    return 0;
}