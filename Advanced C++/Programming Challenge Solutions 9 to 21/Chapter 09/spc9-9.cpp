// Chapter 9, Programming Challenge 9: Median Function
#include <iostream>
using namespace std;

// Function prototypes
double median(int *, int);
void displayArray(int *, int);

int main()
{
	// An array with an odd number of elements
	int odd[] = { 1, 2, 3, 4, 5, 6, 7 };
   
	// An array with an even number of elements
	int even[] = { 1, 2, 3, 4, 5, 6, 7, 8 };

	// Display the odd array.
	cout << "The odd-numbered set of values is:"; 
	displayArray(odd, 7);
   
	// Display the odd array's median value.
	cout << "The median is: " << median(odd, 7) << endl << endl;

	// Display the even array.
	cout << "The even-numbered set of values is:";
	displayArray(even, 8);
   
	// display the even array's median value.
	cout << "The median is: " << median(even, 8) << endl << endl;

	return 0;
}

//**************************************************
// Function median                                 *
// This function displays the median of the values *
// in the array pointed to by the parameter arr.   *
// The num parameter holds the number of elements  *
// in the array.                                   *
//**************************************************

double median(int *arr, int num)
{
	double med;

	if (num % 2 == 0) // is number of elements even?
	{
		int mid1 = num / 2, mid2 = (num / 2) - 1;
		med = ((*(arr + mid1) + *(arr + mid2)) / 2.0);
	}
	else
	{
		med = *(arr + (num / 2));
	}
		
	return med;
}

//**************************************************
// Function displayArray                           *
// This function displays the values in the array  *
// pointed to by the parameter arr. The size       *
// parameter holds the number of elements in the   *
// array.                                          *
//**************************************************

void displayArray(int *arr, int size)
{
	cout << endl;

	for (int k = 0; k < size; k++)
	{
		cout << arr[k] << "  ";
	}
		
	cout << endl;
}