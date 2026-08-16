// Booking.cpp : This file contains the 'main' function. Program execution begins and ends there.
#include "Manager.h"
#include "SystemAdmin.h"
#include "PlayerTrainer.h"
#include "Booking.h"

int main()
{
	Person* persons[5] =
	{
		new Staff(1, "Ahmed", "Ali", 5000.0f, 8),
		new Manager(2, "Mona", "Zaki", 8000.0f, 8, 2000.0f),
		new SystemAdmin(3, "Tarek", "Nour", 9000.0f, 8),
		new GymMember(4, "Omar", "Hassan", 15),
		new PlayerTrainer(5, "Khaled", "Sayed", 4000.0f, 6, 5)
	};

	for (int i = 0; i < 5; i++)
		persons[i]->displayRole();

	std::cout << "-----------------------------\n";

	Date booking1Date;
	booking1Date.Year = 2026;
	booking1Date.Month = 8;
	booking1Date.Day = 14;

	TimePoint startTime1;
	startTime1.hour = 3;
	startTime1.minute = 30;

	TimePoint endTime1;
	endTime1.hour = 5;
	endTime1.minute = 0;

	TimeSlot slot1;
	slot1.set_date(booking1Date);
	slot1.set_startTime(startTime1);
	slot1.set_endTime(endTime1);
	slot1.set_hourCost(30.0);

	Booking booking1(slot1, persons[3]);
	std::cout << "Discount for this player: " << persons[3]->calcDiscount() << "\n";
	printReceipt(booking1);


	Date booking2Date;
	booking2Date.Year = 2026;
	booking2Date.Month = 8;
	booking2Date.Day = 15;

	TimePoint startTime2;
	startTime2.hour = 9;
	startTime2.minute = 15;

	TimePoint endTime2;
	endTime2.hour = 11;
	endTime2.minute = 55;

	TimeSlot slot2;
	slot2.set_date(booking2Date);
	slot2.set_startTime(startTime2);
	slot2.set_endTime(endTime2);
	slot2.set_hourCost(30.0);

	Booking booking2(slot2, persons[1]);
	std::cout << "Discount for this player: " << persons[1]->calcDiscount() << "\n";
	printReceipt(booking2);

	std::cout << "Total Bookings for these two days are: " << Booking::get_totalBookings();

	for (int i = 0; i < 5; i++)
		delete persons[i];

	return 0;
}