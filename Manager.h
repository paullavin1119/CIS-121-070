#pragma once

#include "Employee.h"

class Manager : public Employee
{
public:
    float Long_Term_Bonus();
    float Bonus() override;
};

float Manager::Long_Term_Bonus()
{
    return m_salary * 0.50f;
}

float Manager::Bonus()
{
    m_bonus = m_salary * 0.50f;
    return m_bonus;
}