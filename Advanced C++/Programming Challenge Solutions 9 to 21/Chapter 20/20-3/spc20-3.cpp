//  Chapter 20, Programming Challenge 3: QuickSort Template
#include <iostream>
#include "QuickSort.h"
using namespace std;

int main()
{
	// Constant for array size
	const int SIZE = 10;

	// Array of numbers to sort
	int array[SIZE] = {7, 3, 9, 2, 0, 1, 8, 4, 6, 5};
	int x;

	// Display the values in the array.
	for ( x = 0; x < SIZE; x++)
		cout << array[x] << " ";
	cout << endl;

	// Sort the array.
	quickSort<int>(array, 0, SIZE - 1);
	
	// Display the values in the array again.
	for ( x = 0; x < SIZE; x++)
		cout << array[x] << " ";
	cout << endl;

	return 0;
}