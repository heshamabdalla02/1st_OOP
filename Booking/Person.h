// Person.h
#pragma once
#include <iostream>

class Person
{
protected:
	int ID;
	std::string FirstName;
	std::string LastName;

	Person();
	Person(int id, const std::string& f_Name, const std::string& l_Name);

	void set_ID(int id);
	void set_FirstName(const std::string& f_Name);
	void set_LastName(const std::string& l_Name);

	int get_ID() const;

public:
	std::string get_FullName() const;
	virtual void displayRole() = 0;
	virtual float calcDiscount();
	virtual ~Person() {}
};