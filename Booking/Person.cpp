// Person.cpp
#include "Person.h"

Person::Person() : ID(-1), FirstName(""), LastName("") {}

Person::Person(int id, const std::string& f_Name, const std::string& l_Name) : ID(id), FirstName(f_Name), LastName(l_Name) {}

float Person::calcDiscount()
{
	return 0.0f;
}

void Person::set_ID(int id)
{
	ID = id;
}

void Person::set_FirstName(const std::string& f_Name)
{
	FirstName = f_Name;
}

void Person::set_LastName(const std::string& l_Name)
{
	LastName = l_Name;
}

int Person::get_ID() const
{
	return ID;
}

std::string Person::get_FullName() const
{
	return FirstName + " " + LastName;
}