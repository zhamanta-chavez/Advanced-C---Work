// Chapter 9, Programming Challenge 7: Case Study Modification #2
//
// This program shows the donations made to the United Cause
// by the employees of CK Graphics, Inc. It displays the
// donations in ascending order and in the original order
// they were received.

#include <iostream>
using namespace std;

// Function prototypes
void arrSelectSort(int *[], int);
void showArray(int [], int);
void showArrPtr(int *[], int);

// numDonations is the number of donations
const int NUM_DONATIONS = 15;	// Number of donations

int main()
{
	int donations[NUM_DONATIONS] = { 5, 100, 5, 25, 10,
									 5, 25, 5, 5, 100,
									 10, 15, 10, 5, 10 };

	int *arrPtr[NUM_DONATIONS] = { nullptr, nullptr, nullptr, nullptr, nullptr,
								   nullptr, nullptr, nullptr, nullptr, nullptr,
								   nullptr, nullptr, nullptr, nullptr, nullptr };

	for (int count = 0; count < NUM_DONATIONS; count++)
	arrPtr[count] = &donations[count];
      
	// Sort the arrays.
	arrSelectSort(arrPtr, NUM_DONATIONS);
   
	// Display the arrays in descending order.
	cout << "\nThe donations, sorted in ascending order are: \n";
	showArrPtr(arrPtr, NUM_DONATIONS);
   
	// Display the arrays in original order.
	cout << "\nThe donations, in their original order are: \n";
	showArray(donations, NUM_DONATIONS);

	return 0;
}

//****************************************************************
// Definition of function arrSelectSort.                         *
// This function performs a ascending order selection sort on   *
// array, which is an array of pointers. Each element of array   *
// points to an element of a second array. After the sort,       *
// array will point to the elements of the second array in       *
// ascending order.                                              *
//****************************************************************

void arrSelectSort(int *array[], int size)
{
	int startScan, minIndex;
	int *minElem = nullptr;

	for (startScan = 0; startScan < (size - 1); startScan++)
	{
		minIndex = startScan;
		minElem = array[startScan];

		for(int index = startScan + 1; index < size; index++)
		{
			if (*(array[index]) < *minElem)
			{
				minElem = array[index];
				minIndex = index;
			}
		}

		array[minIndex] = array[startScan];
		array[startScan] = minElem;
	}
}

//*************************************************************
// Definition of function showArray.                          *
// This function displays the contents of array. size is the  *
// number of elements.                                        *
//*************************************************************

void showArray(int array[], int size)
{
	for (int count = 0; count < size; count++)
	{
		cout << array[count] << " ";
	}
		
	cout << endl;
}

//**************************************************************
// Definition of function showArrPtr.                          *
// This function displays the contents of the array pointed to *
// by array. size is the number of elements.                   *
//**************************************************************

void showArrPtr(int *array[], int size)
{
	for (int count = 0; count < size; count++)
	{
		cout << *(array[count]) << " ";
	}
		
	cout << endl;
}
