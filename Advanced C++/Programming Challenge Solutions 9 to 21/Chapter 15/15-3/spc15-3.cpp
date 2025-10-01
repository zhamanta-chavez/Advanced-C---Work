// Chapter 15, Programming Challenge 3: TeamLeader Class
#include <iostream>
#include <iomanip>
#include "TeamLeader.h"
using namespace std;

// Function prototype
void displayInfo(TeamLeader);

int main()
{
	TeamLeader leader("Adam Smith", "213", "11/21/2013", 2, 18.00,
		500.0, 20.0, 12.5);
	displayInfo(leader);
	return 0;
}

//******************************************************
// The displayInfo function displays a team leader's   *
// employment information.                             *
//******************************************************
void displayInfo(TeamLeader e)
{
	cout << setprecision(2) << fixed << showpoint;
	cout << "Name: " 
		 << e.getName() << endl;
	cout << "Employee number: " 
		 << e.getNumber() << endl;
	cout << "Hire date: " 
		 << e.getHireDate() << endl;
	cout << "Shift: " 
		 << e.getShiftName() << endl;
	cout << "Shift number: " 
		 << e.getShiftNumber() << endl;
	cout << "Pay rate: " 
		 << e.getPayRate() << endl;
	cout << "Monthly bonus: $"
		 << e.getMonthlyBonus() << endl;
	cout << setprecision(1);
	cout << "Required training hours: "
		 << e.getRequiredTraining() << endl;
	cout << "Completed training hours: "
		 << e.getCompletedTraining() << endl;
}