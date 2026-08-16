// GymMember.h
#pragma once
#include "Person.h"
class GymMember : virtual public Person
{
private:
	int monthsSubscribed;

public:
	GymMember();
	GymMember(int id, const std::string& f_Name, const std::string& l_Name, int months);

	void displayRole() override;
	float calcDiscount() override;
};