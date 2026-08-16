// GymMember.cpp
#include "GymMember.h"

GymMember::GymMember() : Person(), monthsSubscribed(0) {}

GymMember::GymMember(int id, const std::string& f_Name, const std::string& l_Name, int months) : Person(id, f_Name, l_Name), monthsSubscribed(months) {}

void GymMember::displayRole()
{
    std::cout << "Role: Gym Member\n";
}

float GymMember::calcDiscount()
{
    if (monthsSubscribed > 12)
        return 0.2f;
    else
        return 0.0f;
}