// SystemAdmin.h
#pragma once
#include "Staff.h"
class SystemAdmin final : public Staff
{
public:
	SystemAdmin();
	SystemAdmin(int id, const std::string& f_Name, const std::string& l_Name, float salary, int hours);

	void displayRole() override;
};