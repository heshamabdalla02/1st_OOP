// Manager.h
#pragma once
#include "Staff.h"
class Manager final : public Staff
{
private:
	float Bonus;

public:
	Manager();
	Manager(int id, const std::string& f_Name, const std::string& l_Name, float salary, int hours, float bonus);

	void displayRole() override;
	float calcDiscount() override;

	void set_Bonus(float bonus);
	float get_Bonus() const;
};