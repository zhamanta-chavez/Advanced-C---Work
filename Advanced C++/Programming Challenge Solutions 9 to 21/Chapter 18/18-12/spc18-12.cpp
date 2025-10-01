// Chapter 18, Programming Challenge 12: Double Merge
#include <iostream>
#include "NumberList.h"
using namespace std;

int main()
{
	// Constant for the array size
	const int SIZE = 5;

	// An array of doubles
	double myArray[SIZE] = { 1.0, 3.0, 5.0, 7.0, 9.0 };

	// Create a NumberList object.
	NumberList myList;

	// Add some values to the list.
	myList.appendNode(2.0);
	myList.appendNode(4.0);
	myList.appendNode(6.0);
	myList.appendNode(8.0);
	myList.appendNode(10.0);

	// Display the list.
	cout << "Here is the list before the merge:\n";
	myList.displayList();
	cout << endl;

	// Now merge the array into the list.
	myList.mergeArray(myArray, SIZE);

	// Display the list again.
	cout << "Here is the list after the merge:\n";
	myList.displayList();

	return 0;
}