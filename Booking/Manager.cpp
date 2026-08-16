// Manager.cpp
#include "Manager.h"

Manager::Manager() : Staff(), Bonus(0) {}

Manager::Manager(int id, const std::string& f_Name, const std::string& l_Name, float salary, int hours, float bonus) : Person(id, f_Name, l_Name), Staff(id, f_Name, l_Name, salary, hours), Bonus(bonus) {}

void Manager::displayRole()
{
    std::cout << "Role: Manager" << "\n";
}

float Manager::calcDiscount()
{
    return 0.5f;
}

void Manager::set_Bonus(float bonus)
{
    Bonus = bonus;
}

float Manager::get_Bonus() const
{
    return Bonus;
}