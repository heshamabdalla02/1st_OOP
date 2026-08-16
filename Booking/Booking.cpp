// Booking.cpp
#include "Booking.h"

#pragma region Constructors
Booking::Booking(): bookedBy(nullptr)
{
	totalBookings++;
	this->bookingID = totalBookings;
}

Booking::Booking(const TimeSlot& s, Person* p)
{
	set_slot(s);
	set_bookedBy(p);
	totalBookings++;
	this->bookingID = totalBookings;
}
#pragma endregion

#pragma region Statics & Friends
int Booking::totalBookings = 0;

int Booking::get_totalBookings()
{
	return totalBookings;
}

void printReceipt(const Booking& b)
{
	std::cout << "Booking ID: " << b.get_bookingID() << "\n"
		<< "Booked By: " << b.get_bookedBy()->get_FullName() << "\n"
		<< "Booked for: " << b.get_slot().get_period().hours << ":" << b.get_slot().get_period().minutes << " hours\n"
		<< "Total Cost: " << b.get_bookingCost() << "\n"
		<< "-----------------------------\n";
}
#pragma endregion

#pragma region Setters
void Booking::set_slot(const TimeSlot& s)
{
	this->slot = s;
}

void Booking::set_bookedBy(Person* p)
{
	this->bookedBy = p;
}
#pragma endregion

#pragma region Getters
TimeSlot Booking::get_slot() const
{
	return slot;
}

Person* Booking::get_bookedBy() const
{
	return bookedBy;
}

int Booking::get_bookingID() const
{
	return bookingID;
}

float Booking::get_bookingCost() const
{
	if (bookedBy != nullptr)
	{
		float cost = ((float)slot.get_periodInMinutes() / 60.0f) * (float)slot.get_hourCost();
		float discount = cost * (float)bookedBy->calcDiscount();

		return cost - discount;
	}
	else
		return 0.0f;
}
#pragma endregion

Booking::~Booking()
{
	totalBookings--;
}