#include "PlayerTrainer.h"

PlayerTrainer::PlayerTrainer() : Staff(), GymMember() {}

PlayerTrainer::PlayerTrainer(int id, const std::string& f_Name, const std::string& l_Name, float salary, int hours, int subscriptionMonths) : Person(id, f_Name, l_Name) , Staff(id, f_Name, l_Name, salary, hours), GymMember(id, f_Name, l_Name, subscriptionMonths) {}

void PlayerTrainer::displayRole()
{
	std::cout << "Role: Player & Trainer\n";
}