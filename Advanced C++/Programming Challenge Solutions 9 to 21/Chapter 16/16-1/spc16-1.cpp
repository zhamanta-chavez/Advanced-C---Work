//  Chapter 16, Programming Challenge 1: Date Exceptions
#include <iostream>
#include <string>
using namespace std;

// Constants
const int NUM_MONTHS = 12;

// Declaration of the Date class

class Date
{
private:
   int month;  // To hold the month
   int day;    // To hold the day
   int year;   // To hold the year
   
   // An array of strings to hold
   // the names of the months
   string names[NUM_MONTHS];
   
   // Private member function to assign
   // the month names to the names array
   void setNames();
   
public:
   // Constructors
   Date();
   Date(int, int, int);
   
   // Mutators
   void setMonth(int m);
   void setDay(int d);
   void setYear(int y);

   // Functions to print the date
   void showDate1();
   void showDate2();
   void showDate3();

   // Exception classes
	class InvalidDay{ };
	class InvalidMonth{ };
};

//**********************************
// Default constructor             *
//**********************************

Date::Date()
{
   setNames();
}

//**********************************
// Overloaded constructor          *
// Parameters: m is the month      *
//             d is the day        *
//             y is the year       *
//**********************************

Date::Date(int m, int d, int y)
{
   setMonth(m);
   setDay(d);
   setYear(y);
   setNames();
}

//**********************************
// Member function setNames        *
// This function assigns the names *
// of the months to the names      *
// array.                          *
//**********************************

void Date::setNames()
{
   names[0] = "January";
   names[1] = "Febraury";
   names[2] = "March";
   names[3] = "April";
   names[4] = "May";
   names[5] = "June";
   names[6] = "July";
   names[7] = "August";
   names[8] = "September";
   names[9] = "October";
   names[10] = "November";
   names[11] = "December";
}

//**********************************
// Member function setMonth        *
//**********************************

void Date::setMonth(int m)
{
	if (m >= 1 && m <= 12)
		month = m;
	else
   		throw InvalidMonth();
}

//**********************************
// Member function setDay          *
//**********************************

void Date::setDay(int d)
{
	if (d >= 1 && d <= 31)
   		day = d;
	else
   		throw InvalidDay();
}

//**********************************
// Member function setYear         *
//**********************************

void Date::setYear(int y)
{
   year = y;
}

//**********************************
// Member function showDate1       *
// Displays the date in the form   *
// MM/DD/YY                        *
// Example: 12/25/12               *
//**********************************

void Date::showDate1()
{
   cout << month << "/" 
        << day << "/" 
        << year << endl;
}

//*************************************
// Member function showDate2          *
// Displays the date in the following *
// form: December 25, 2012            *
//*************************************

void Date::showDate2()
{
   cout << names[month+1]
        << " " << day << ", "
        << year << endl;
}

//*************************************
// Member function showDate3          *
// Displays the date in the following *
// form: 25 December, 2012            *
//*************************************

void Date::showDate3()
{
   cout << day << " " 
        << names[month+1] 
        << " " << year << endl;
}

//**********************************
// Function main                   *
//**********************************

int main()
{
	// Create a Date object and initialize it
	// using the overloaded constructor.
	Date today(12, 25, 2012);

	// Show the date in form #1.
	today.showDate1();

	for (int month = 10; month <= 13; month++)
	{
		for (int day = 28; day <= 32; day++)
		{
			try
			{
				// Store a new month.
				today.setMonth(month);

				// Store a new day.
				today.setDay(day);

				// Display the date.
				today.showDate1();
			}
			catch (Date::InvalidDay)
			{
				// Invalid day was given.
				cout << "\nERROR: Day is out of range.\n";
			}
			catch (Date::InvalidMonth)
			{
				// Invalid month was given.
				cout << "\nERROR: Month is out of range.\n";
			}
		}
	}

	return 0;
}