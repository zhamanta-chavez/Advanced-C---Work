// Chapter 19: Programming Challege 5: Error Testing
#include<iostream>
#include "DynStack.h"
using namespace std;

int main()
{
	// Create a dynamic stack object.
	DynStack<double> stack;

	// Variable to hold values as they
	// are popped from the stack.
	double catchVar;

	// Push some values onto the stack.
	cout << "Pushing 5.0\n";
	stack.push(5.0);
	cout << "Pushing 10.1\n";
	stack.push(10.1);
	cout << "Pushing 15.2\n";
	stack.push(15.2);

	// Pop thost values from the stackl and
	// display them.
	cout << "Popping...\n";
	stack.pop(catchVar);
	cout << catchVar << endl;
	stack.pop(catchVar);
	cout << catchVar << endl;
	stack.pop(catchVar);
	cout << catchVar << endl;

	// Try to pop again.
	cout << "\nAttempting to pop again... ";
	stack.pop(catchVar);

	return 0;
}