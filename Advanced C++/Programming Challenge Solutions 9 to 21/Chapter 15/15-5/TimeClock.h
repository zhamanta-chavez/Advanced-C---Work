// Specification file for the TimeClock class
#ifndef TIMECLOCK_H
#define TIMECLOCK_H
#include "MilTime.h"

class TimeClock : public MilTime
{
private:
	int startHours;
	int endHours;
public:
	TimeClock(int sh=0, int eh=0) : MilTime(0,0)
		{startHours = sh; endHours = eh; }

	void setTimes(int, int);

	int getStartHours()
		{ return startHours; }

	int getEndHours()
		{ return endHours; }

	double elapsed();
};

#endif