//  Chapter 16, Programming Challenge 11: Inheritance Modification
#include <iostream>
#include <iomanip>
#include <cstdlib>
#include "SearchableVector.h"
using namespace std;

int main()
{
	int SIZE = 5;  // arbitrary array size of 5
	SearchableVector<int> intTable(SIZE); 
	SearchableVector<double> doubleTable(SIZE); 
	int x, result1, result2;

	// Place values into the arrays in descending order
	for (x = 0; x < SIZE ; x++)
	{
		intTable[x] = SIZE - x;
		doubleTable[x]= SIZE - (x * 1.0);
	}

	// Display the values in the arrays.
	cout << "\nBefore calling SortAndSearch(), these values are in intTable:\n";
	for (x = 0; x < SIZE; x++)
		cout << intTable[x] << "  ";
	cout << endl << endl;
	cout << "Before calling SortAndSearch(),these values are in doubleTable:\n";
	for (x = 0; x < SIZE; x++)
		cout << doubleTable[x] << "  ";
	cout << endl << endl;
	
	// call the function -- search for 5 and 3.0
	result1 = intTable.sortAndSearch(5);
	result2 = doubleTable.sortAndSearch(3.0);

	// Display results of sort
	cout << "\nAfter calling SortAndSearch(), these values are in intTable:\n";
	for (x = 0; x < SIZE; x++)
		cout << intTable[x] << "  ";
	cout << endl << endl;
	cout << "After calling SortAndSearch(),these values are in doubleTable:\n";
	for (x = 0; x < SIZE; x++)
		cout << doubleTable[x] << "  ";
	cout << endl << endl;

	// Display results of search
	cout << "\nThe value 5 was found in vector position " << result1 << endl;
	cout << "\nThe value 3.0 was found in vector position " << result2 << endl << endl;

	return 0;
}