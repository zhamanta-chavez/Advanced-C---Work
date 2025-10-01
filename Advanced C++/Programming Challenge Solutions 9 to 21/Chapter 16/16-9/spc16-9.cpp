//  Chapter 16, Programming Challenge 9: Searchable Vector Modifications  
#include <iostream>
#include <cstdlib>
#include "SearchableVector.h"
using namespace std;

int main()
{
	SearchableVector<int> intTable(10);
	SearchableVector<double> doubleTable(10);
	int x, result;

	// Store values in the arrays.
	for (x = 0; x < 10; x++)
	{
		intTable[x] = (x * 2);
		doubleTable[x] = (x * 2.14);
	}

	// Display the values in the arrays.
	cout << "These values are in IntTable:\n";
	for (x = 0; x < 10; x++)
		cout << intTable[x] << " ";
	cout << endl << endl;
	cout << "These values are in doubleTable:\n";
	for (x = 0; x < 10; x++)
		cout << doubleTable[x] << " ";
	cout << endl << endl;
	
	// Now search for values in the arrays.
	cout << "Searching for 6 in IntTable.\n";
	result = intTable.findItem(6);
	if (result == -1)
		cout << "6 was not found in IntTable.\n";
	else
		cout << "6 was found at subscript " << result << endl << endl;

	cout << "Searching for 12.84 in doubleTable.\n";
	result = doubleTable.findItem(12.84);
	if (result == -1)
		cout << "12.84 was not found in doubleTable.\n";
	else
		cout << "12.84 was found at subscript " << result << endl << endl;

	return 0;
}