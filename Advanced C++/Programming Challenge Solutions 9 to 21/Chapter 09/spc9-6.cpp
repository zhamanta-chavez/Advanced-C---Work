// Chapter 9, Programming Challenge 6: Case Study Modification #1
//
// This program shows the donations made to the United Cause
// by the employees of CK Graphics, Inc. It displays
// the donations in order from lowest to highest
// and in the original order they were received.

#include <iostream>
using namespace std;

// Function prototypes
void arrSelectSort(int *, int);
void showArray(int [], int);

int main()
{
	int *donations = nullptr;		// Points to a sorted array of donations
	int *originalEntries = nullptr;	// Points to an unsorted array of donations
	int numDonations = 0;			// To hold the number of donations

	// Get the number of donatons.
	cout << "\nHow many donations would you like to enter? ";
	cin >> numDonations;

	// Validate the input.
	while (numDonations <= 0)  // Be sure it's greater than 0.
	{
		cout << "\nPlease enter a positive number: ";
		cin >> numDonations;
	} 

	// Allocate the arrays.
	donations = new int[numDonations];
	originalEntries = new int[numDonations];

	// Get the donations.
	for (int k = 0; k < numDonations; k++)
	{
		cout << "\nEnter a donation: ";
		cin >> donations[k];

		// Validate the input.
		while (donations[k] <= 0)
		{
			cout << "\nDonations must be greater than 0.\n";
			cout << "Enter a donation: ";
			cin >> donations[k];
		}
		// Keep a copy of the donations in original order.
		originalEntries[k] = donations[k];  
	}

	// Sort the donations array and display its values.
	arrSelectSort(donations, numDonations);
	cout << "The donations, sorted in descending order are: \n";
	showArray(donations, numDonations);

	// Show the donations in their original order.
	cout << "The donations, in their original order are: \n";
	showArray(originalEntries, numDonations);

	// Release the allocated memory.
	delete [] donations;
	delete [] originalEntries;
	donations = nullptr;
	originalEntries = nullptr;

	return 0;
}

// ********************************************************
// The arrSelectSort function performs an ascending order *
// selection sort on array.                               *
// ********************************************************
void arrSelectSort(int *values, int elems)
{
	int startScan, minIndex, minElem;
	for (startScan = 0; startScan < (elems - 1); startScan++)
	{
		minIndex = startScan;
		minElem = values[startScan];

		for(int index = startScan + 1; index < elems; index++)
		{
			if (values[index] > minElem)
			{
				minElem = values[index];
				minIndex = index;
			}
		}

		values[minIndex] = values[startScan];
		values[startScan] = minElem;
	}
}

// ********************************************************
// The showArray function displays the contents of array. *
// The size parameter is the number of elements.          *
// ********************************************************
void showArray(int array[], int size)
{
	for (int count = 0; count < size; count++)
		cout << array[count] << " ";
	cout << endl;
}