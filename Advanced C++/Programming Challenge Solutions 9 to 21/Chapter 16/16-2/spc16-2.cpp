//  Chapter 16, Programming Challenge 2: Time Format Exceptions
#include <iostream>
using namespace std;

// Time class
class Time
{
protected:
	int hour;
	int min;
	int sec;
public:
	Time(int h, int m, int s) 
		{ hour = h; min = m; sec = s; }

	int getHour() 
		{ return hour; }

	int getMin() 
		{ return min; }

	int getSec() 
		{ return sec; }
};

// MilTime class
class MilTime : public Time
{
private:
	int milHours;
    int milSeconds;
public:
	MilTime(int, int);

    void convert();

	void setTime(int, int);

    int getHour() 
		{ return milHours; }

    int getStandHr() 
		{ return hour; }

	// Exception classes
	class BadHour {};
	class BadSeconds {};
};

MilTime::MilTime(int h = 0, int s = 0) : Time(0, 0, s)
{
	if (h < 0 || h > 2359)
   		throw BadHour();
	else if (s < 0 || s > 59)
		throw BadSeconds();
	else
	{
		milHours = h;
   		milSeconds = s;
		convert();
    }
}

void MilTime::convert()
{
	double temp;

	if (milHours > 1200)
		hour = milHours - 1200;
	else
		hour = milHours;
	
	hour /= 100;
	temp = (milHours - 1200) / 100.0;
	min = static_cast<int>(((temp - static_cast<int>(temp)) * 100));
}

void MilTime::setTime(int h, int s)
{
   milHours = h;
   milSeconds = s;
   convert();
}

// Function Prototype
void setTime(int, int);

//******************************************
// Function main                           *
//******************************************

int main()
{
	// These will work without error.
	setTime(2358, 58);
	setTime(2359, 59);

	// The next function call will trap a
	// BadSeconds exception.
	setTime(2359, 60);

	// The next function call will trap a
	// BadHour exception.
	setTime(2360, 59);

	return 0;
}
//**************************************************
// The setTime function stores hours and seconds   *
// in a MilTime object, trapping exceptions.       *
//**************************************************
void setTime(int hour, int sec)
{
	try
	{
		// Create a MilTime object.
		MilTime timeObj(hour, sec);

		// Display the hour in military and
		// standard formats.
		cout << "The hour in military format is " 
			 << timeObj.getHour() << endl;
		cout << "The hour in standard format is " 
			 << timeObj.getStandHr() << endl;

		// Display the minutes.
		cout << "The minutes are " 
			 << timeObj.getMin() << endl;

		// Display the seconds.
		cout << "The seconds are " 
			 << timeObj.getSec() << endl;
	}
	catch (MilTime::BadHour)
	{
		cout << "\nInvalid Hour\n";
	}
	catch (MilTime::BadSeconds)
	{
		cout << "\nInvalid Seconds\n";
	}
}