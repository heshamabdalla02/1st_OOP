// Booking.h
#pragma once
#include "TimeSlot.h"
#include "Person.h"

class Booking final
{
	TimeSlot slot;
	Person* bookedBy;

private: 
	int bookingID;
	static int totalBookings;

public:
	Booking();
	Booking(const TimeSlot& s, Person* p);

	friend void printReceipt(const Booking& b);

	void set_slot(const TimeSlot& s);
	void set_bookedBy(Person* p);
	
	TimeSlot get_slot() const;
	Person* get_bookedBy() const;
	int get_bookingID() const;
	float get_bookingCost() const;
	static int get_totalBookings();

	~Booking();
};