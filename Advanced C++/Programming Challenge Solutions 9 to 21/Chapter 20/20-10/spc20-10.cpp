// Chapter 20, Programming Challenge 10: maxNode function
#include <iostream>
#include "NumberList.h"
using namespace std;

int main()
{
	// Create a NumberList object.
	NumberList list;

	// Add some values to the list.
	cout << "Adding values to the list... ";
	list.insertNode(10.0);
	list.insertNode(20.0);
	list.insertNode(50.0);
	list.insertNode(110.0);
	list.insertNode(340.0);
	list.insertNode(672.0); // The largest value
	list.insertNode(25.0);
	list.insertNode(1.0);
	list.insertNode(89.0);
	list.insertNode(214.0);

	cout << "done.\n";
	cout << "The largest value in the list is ";
	cout << list.largestNode() << endl;

	return 0;
}