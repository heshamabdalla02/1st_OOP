// Staff.h
#pragma once
#include "Person.h"
class Staff : virtual public Person
{
private:
	float baseSalary;
	int workingHours;

public:
	Staff();
	Staff(int id, const std::string& f_Name, const std::string& l_Name, float salary, int hours);

	void displayRole() override;

	void set_baseSalary(float salary);
	void set_workingHours(int hours);

	float get_baseSalary() const;
	int get_workingHours() const;
};