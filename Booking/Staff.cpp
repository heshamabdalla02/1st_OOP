// Staff.cpp
#include "Staff.h"

Staff::Staff() : Person(), baseSalary(0.0), workingHours(0) {}

Staff::Staff(int id, const std::string& f_Name, const std::string& l_Name, float salary, int hours) : Person(id, f_Name, l_Name), baseSalary(salary), workingHours(hours) {}

void Staff::displayRole()
{
	std::cout << "Role: Staff Member" << "\n";
}

void Staff::set_baseSalary(float salary)
{
	baseSalary = salary;
}

void Staff::set_workingHours(int hours)
{
	workingHours = hours;
}

float Staff::get_baseSalary() const
{
	return baseSalary;
}

int Staff::get_workingHours() const
{
	return workingHours;
}