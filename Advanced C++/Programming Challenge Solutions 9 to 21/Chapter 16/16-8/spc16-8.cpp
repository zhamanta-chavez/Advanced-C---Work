//  Chapter 15, Programming Challenge 8: SimpleVector modification
#include <iostream>
#include "SimpleVector.h"
using namespace std;

int main()
{
	SimpleVector<int> intTable(10);
	SimpleVector<double> doubleTable(10);
	int x;

	// Store values in the arrays.
	for (x = 0; x < 10; x++)
	{
		intTable[x] = x;
		doubleTable[x] = (x + .5);
	}

	// Display the values in the array.
	cout << "These values are in intTable:\n";
	for (x = 0; x < intTable.size(); x++)
		cout << intTable[x] << " ";
	cout << endl;
	cout << "These values are in doubleTable:\n";
	for (x = 0; x < doubleTable.size(); x++)
		cout << doubleTable[x] << " ";
	cout << endl;
	
	// Use push_back
	intTable.push_back(100);
	doubleTable.push_back(0.78);

	// Display the values in the array.
	cout << "These values are in intTable:\n";
	for (x = 0; x < intTable.size(); x++)
		cout << intTable[x] << " ";
	cout << endl;
	cout << "These values are in doubleTable:\n";
	for (x = 0; x < doubleTable.size(); x++)
		cout << doubleTable[x] << " ";
	cout << endl;

	// Use pop_back, catching the exception, if thrown
	try
	{
		cout << "popping " << intTable.pop_back() << endl;
	}
	catch (char *exceptionString)
	{
		cout << exceptionString;
	}

	try
	{
		cout << "popping " << doubleTable.pop_back() << endl;
	}
	catch (char *exceptionString)
	{
		cout << exceptionString;
	}

	// Display the values in the array.
	cout << "These values are in intTable:\n";
	for (x = 0; x < intTable.size(); x++)
		cout << intTable[x] << " ";
	cout << endl;

	cout << "These values are in doubleTable:\n";
	for (x = 0; x < doubleTable.size(); x++)
		cout << doubleTable[x] << " ";
	cout << endl;

	return 0;
}