// SystemAdmin.cpp
#include "SystemAdmin.h"

SystemAdmin::SystemAdmin() : Staff() {}

SystemAdmin::SystemAdmin(int id, const std::string& f_Name, const std::string& l_Name, float salary, int hours) : Person(id, f_Name, l_Name), Staff(id, f_Name, l_Name, salary, hours) {}

void SystemAdmin::displayRole()
{
	std::cout << "Role: System Administrator\n";
}