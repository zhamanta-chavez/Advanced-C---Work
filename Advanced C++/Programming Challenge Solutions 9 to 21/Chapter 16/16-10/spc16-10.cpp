//  Chapter 16, Programming Challenge 10: Sortable Vector Class Template
#include <iostream>
#include <iomanip>
#include <cstdlib>
#include "SortableVector.h"
using namespace std;

int main()
{
	const int SIZE = 5;  // The array size

	// Define SortableVector objects.
	SortableVector<int> intTable(SIZE); 
	SortableVector<double> doubleTable(SIZE); 

	// Place values into the arrays in descending order.
	for (int x = 0; x < SIZE ; x++)
	{
		intTable[x] = SIZE - x;
		doubleTable[x]= SIZE - (x * 1.1f);
	}

	// Display the values in the arrays.
	cout << "Before sorting, these values are in intTable:\n";
	for (int x = 0; x < SIZE; x++)
		cout << intTable[x] << "  ";

	// Skip a few lines of output.
	cout << endl << endl;

	cout << "Before sorting, these values are in doubleTable:\n";
	for (int x = 0; x < SIZE; x++)
		cout << doubleTable[x] << "  ";

	// Skip a few lines of output.
	cout << endl << endl;
	
	// Sort the arrays.
	intTable.Sort();
	doubleTable.Sort();

	// Display the sorted values in the arrays.
	cout << "\nAfter sorting, these values are in intTable:\n";
	for (int x = 0; x < SIZE; x++)
		cout << intTable[x] << "  ";

	// Skip a few lines of output.
	cout << endl << endl;

	cout << "After sorting, these values are in doubleTable:\n";
	for (int x = 0; x < SIZE; x++)
		cout << doubleTable[x] << "  ";

	// Skip a few lines of output.
	cout << endl << endl;

	return 0;
}