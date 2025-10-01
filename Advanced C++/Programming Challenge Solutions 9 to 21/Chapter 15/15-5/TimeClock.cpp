// Implementation file for the TimeClock class
#include <iostream>
#include "TimeClock.h"
using namespace std;

//***********************************************
// setTimes member function                     *
//***********************************************

void TimeClock::setTimes(int s, int e)
{
	startHours = s;
	while (startHours < 0 || startHours > 2359)
	{
		cout << "ERROR: Start time must be in the range 0 - 2359\n";
		cout << "Enter a valid start time: ";
		cin >> startHours;
	}

	endHours = e;
	while (endHours < 0 || endHours > 2359)
	{
		cout << "ERROR: End time must be in the range 0 - 2359\n";
		cout << "Enter a valid end time: ";
		cin >> endHours;
	}
}

//***********************************************
// elapsed member function                      *
//***********************************************

double TimeClock::elapsed()
{
	return (endHours - startHours) / 100.0;
}