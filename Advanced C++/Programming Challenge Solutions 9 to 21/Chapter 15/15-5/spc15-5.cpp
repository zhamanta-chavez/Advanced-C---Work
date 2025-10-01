// Chapter 15, Programming Challenge 5: Time Clock
#include <iostream>
#include "TimeClock.h"
using namespace std;

int main()
{
	// Create a TimeClock object. The starting
	// time is 900 hours and the ending time
	// is 1700 hours.
	TimeClock clock(900, 1700);

	// Display the time information provided
	// by the TimeClock object.
	cout << "Start time: " 
		 << clock.getStartHours() << endl;
	cout << "End time: " 
		 << clock.getEndHours() << endl;
	cout << "Elapsed time: " 
		 << clock.elapsed() << " hours.\n";

	return 0;
}