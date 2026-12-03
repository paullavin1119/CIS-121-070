#pragma once

#include <iostream>
#include <string>
#include <cstdlib>

using namespace std;

class Employee
{
public:
    Employee();
    void FirstName(string fn);
    string FirstName();
    void LastName(string ln);
    string LastName();
    void Salary(float s);
    float Salary();
    virtual float Bonus();
    ~Employee();

protected:
    string m_fn, m_ln;
    float m_salary;
    float m_bonus;
};

Employee::Employee()
{
    m_salary = 0.00f;
    m_bonus = 0.00f;
}

Employee::~Employee()
{
    cout << "Goodbye" << endl;
    system("pause");
}

void Employee::FirstName(string fn)
{
    m_fn = fn;
}

string Employee::FirstName()
{
    return m_fn;
}

void Employee::LastName(string ln)
{
    m_ln = ln;
}

string Employee::LastName()
{
    return m_ln;
}

void Employee::Salary(float s)
{
    m_salary = s;
}

float Employee::Salary()
{
    return m_salary;
}

float Employee::Bonus()
{
    if (m_salary > 100000.00f)
        m_bonus = m_salary * 0.20f;
    else
        m_bonus = m_salary * 0.10f;

    return m_bonus;
}