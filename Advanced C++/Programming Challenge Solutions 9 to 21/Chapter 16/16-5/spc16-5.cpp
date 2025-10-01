//  Chapter 16, Programming Challenge 5: Total Template
#include<iostream>
using namespace std;

// total template
template <class T>
T total(T number)
{
	T value = 0;	// User input
	T total = 0;	// Accumulator

	// Get a series of numbers and accumulate
	// their total.
	for (int i = 0; i < number; i++)
	{
		cout << "Enter a value:  ";
		cin >> value;
		total += value;
	}

	// Return the total.
	return total;
}

// main function
int main()
{
	int intVals, intTotal;
	double doubleVals, doubleTotal;
	
	// Get the number of integers to sum.
	cout << "\nHow many integer values do you wish to total?  ";
	cin >> intVals;

	// Get the sum of that many integers.
	intTotal = total(intVals);

	// Display the sum.
	cout << "The total is " << intTotal << endl;

	// Get the number of doubles to sum.
	cout << "\nHow many double values do you wish to total?  ";
	cin >> doubleVals;

	// Get the sum of that many doubles.
	doubleTotal = total(doubleVals);

	// Display their sum.
	cout << "The total is " << doubleTotal << endl;

	return 0;
}