// TimeSlot.h
#pragma once
struct TimePeriod
{
	int hours;
	int minutes;

	TimePeriod();
	TimePeriod(int h, int m);
	int calcPeriodInMinutes() const;
};

struct TimePoint
{
	int hour;
	int minute;

	TimePoint();
	TimePeriod operator - (const TimePoint& time) const;
};

struct Date
{
	int Year;
	int Month;
	int Day;

	Date();
};

class TimeSlot
{
private:
	Date date;
	TimePoint StartTime;
	TimePoint EndTime;
	float hourCost;

public:
	TimeSlot();
	void set_date(Date d);
	void set_startTime(TimePoint time);
	void set_endTime(TimePoint time);
	void set_hourCost(float cost);

	Date get_date() const;
	TimePoint get_startTime() const;
	TimePoint get_endTime() const;
	float get_hourCost() const;
	TimePeriod get_period() const;
	int get_periodInMinutes() const;
};