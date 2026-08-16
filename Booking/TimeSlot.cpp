// TimeSlot.cpp
#include "TimeSlot.h"
#include <iostream>

#pragma region TimePeriod

TimePeriod::TimePeriod() : hours(0), minutes(0) {}

TimePeriod::TimePeriod(int h, int m) : hours(h), minutes(m) {}

int TimePeriod::calcPeriodInMinutes() const
{
	return minutes + (hours * 60);
}

#pragma endregion

#pragma region TimePoint
TimePoint::TimePoint() : hour(0), minute(0) {}

TimePeriod TimePoint::operator-(const TimePoint& time) const
{
	int hours = this->hour - time.hour;
	int minutes = this->minute - time.minute;

	if (minutes < 0)
	{
		minutes += 60;
		hours--;
	}

	return TimePeriod(hours, minutes);
}
#pragma endregion

#pragma region Date
Date::Date() : Day(0), Month(0), Year(0) {}
#pragma endregion

#pragma region TimeSlot
TimeSlot::TimeSlot() : date(), StartTime(), EndTime(), hourCost(0.0) {}

#pragma region Setters
void TimeSlot::set_date(Date d)
{
	this->date = d;
}

void TimeSlot::set_startTime(TimePoint time)
{
	this->StartTime = time;
}

void TimeSlot::set_endTime(TimePoint time)
{
	this->EndTime = time;
}
void TimeSlot::set_hourCost(float cost)
{
	this->hourCost = cost;
}
#pragma endregion

#pragma region Getters
Date TimeSlot::get_date() const
{
	return date;
}

TimePoint TimeSlot::get_startTime() const
{
	return StartTime;
}

TimePoint TimeSlot::get_endTime() const
{
	return EndTime;
}

float TimeSlot::get_hourCost() const
{
	return hourCost;
}

TimePeriod TimeSlot::get_period() const
{
	return EndTime - StartTime;
}

int TimeSlot::get_periodInMinutes() const
{
	return get_period().calcPeriodInMinutes();
}
#pragma endregion

#pragma endregion