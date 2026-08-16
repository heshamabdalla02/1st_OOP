// PlayerTrainer.h
#pragma once
#include "Staff.h"
#include "GymMember.h"

class PlayerTrainer final : public Staff, public GymMember
{
public:
	PlayerTrainer();
	PlayerTrainer(int id, const std::string& f_Name, const std::string& l_Name, float salary, int hours, int subscriptionMonths);
	void displayRole() override;
};