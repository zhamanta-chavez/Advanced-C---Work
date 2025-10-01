// Chapter 18, Programming Challenge 10: Payroll Modification
#include <iostream>
#include <iomanip>
#include "LinkedList.h"
using namespace std;

// Function Prototypes
void getEmployeeIds(LinkedList<long>&);
void getEmployeeInfo(LinkedList<long>&, LinkedList<int>&, LinkedList<double>&,
	LinkedList<double>&);
void getData(long idNum, int&, double&, double&);
void displayWages(LinkedList<long>&, LinkedList<double>&);

int main()
{

	cout << "This program will ask you for an employee ID, their hours worked, and pay rate." << endl;
	cout << "Subsequentially, it will provide you with the employee's wage." << endl;

	LinkedList<long> empId;		// To hold the employee IDs
	LinkedList<int> hours;		// To hold the hours worked.
	LinkedList<double> payRate;	// To hold the hourly pay rate.
	LinkedList<double> wages;	// To hold the gross wages.

	getEmployeeIds(empId);
	getEmployeeInfo(empId, hours, payRate, wages);
	displayWages(empId, wages);

	return 0;
}

//*****************************************************
// Function getEmployeeIds                            *
// This function prompts the user for employee ID     *
// numbers, which are stored in the LinkedList        *
// reference parameter.                               *
//*****************************************************

void getEmployeeIds(LinkedList<long>& eid)
{
	char anotherOne = 'y';
	long id;

	while (toupper(anotherOne) == 'Y')
	{
		cout << "\nEnter an employee ID number: ";
		cin >> id;
		eid.appendNode(id);

		cout << "Do you want to enter another one? ";
		cin >> anotherOne;
	}
}

//**************************************************************
//* Function getEmployeeInfo                                   *
//* This function receives 4 parallel array which hold employee*
//* information. The first array contains employee IDs to be   *
//* displayed in prompts. The function inputs and stores hours *
//* worked and payrate information in the second and third     *
//* arrays.  It then uses this information to calculate gross  *
//* pay, which it stores in the fourth array.                  *
//**************************************************************

void getEmployeeInfo(LinkedList<long>& emp,
	LinkedList<int>& hrs,
	LinkedList<double>& rate,
	LinkedList<double>& pay)
{
	long idNum;
	int hours;
	double payRate, grossPay;

	if (emp.getFirst(idNum))
	{
		// Get the employee data.
		getData(idNum, hours, payRate, grossPay);
		// Store this data in the linked lists.
		hrs.appendNode(hours);
		rate.appendNode(payRate);
		pay.appendNode(grossPay);

		// Get the next ID number and get the data for another employee.
		while (emp.getNext(idNum))
		{
			// Get the employee data.
			getData(idNum, hours, payRate, grossPay);
			// Store this data in the linked lists.
			hrs.appendNode(hours);
			rate.appendNode(payRate);
			pay.appendNode(grossPay);
		}
	}
	else
	{
		cout << "No employee ID numbers entered.\n";
	}
}

//**************************************************************
// Function getData                                            *
// This function gets from the user the hours worked and pay   *
// rate for the employee whose ID number is passed into the    *
// idNum paramter. The gross pay is calculated. The hours      *
// worked, pay rate, and gross pay are stored in the referemce *
// parameters hours, payRate, and grossPay.                    *
//**************************************************************

void getData(long idNum, int& hours, double& payRate, double& grossPay)
{
	cout << "Enter the requested data for employee number " << idNum << ".\n";
	cout << "\tHours worked: ";
	cin >> hours;
	while (hours < 0)
	{
		cout << "Hours worked must be 0 or more. Please re-enter: ";
		cin >> hours;
	}

	cout << "\tPay rate: $";
	cin >> payRate;
	while (payRate < 15.00)
	{
		cout << "Pay rate must be 15.00 or more. Please re-enter: $";
		cin >> payRate;
	}

	// Calculate gross pay.
	grossPay = payRate * hours;
}

//**************************************************************
//* Function displayWages                                      *
//* This function receives 2 parallel arrays. The first holds  *
//* employee IDs and the second holds employee gross pay.      *
//* The function displays this information for each employee.  *
//**************************************************************

void displayWages(LinkedList<long>& emp, LinkedList<double>& pay)
{
	long idNum;
	double grossPay;

	cout << fixed << showpoint << setprecision(2) << endl;
	cout << "----------------------------\n";
	cout << "Employee               Wages\n";
	cout << "----------------------------\n\n";

	if (emp.getFirst(idNum) && pay.getFirst(grossPay))
	{
		cout << "Employee #" << idNum << "   $";
		cout << setw(7) << grossPay << endl;
		while (emp.getNext(idNum) && pay.getNext(grossPay))
		{
			cout << "Employee #" << idNum << "   $";
			cout << setw(7) << grossPay << endl;
		}
	}
}