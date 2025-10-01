// Chapter 19, Programming Challenge 2: Dynamic Stack Template
#include<iostream>
#include "DynStack.h"
using namespace std;

int main()
{
	// Variable to hold a value as it is
	// popped from the stack.
	double catchVar;

	// Create a Dynamic Stack object.
	DynStack<double> stack;

	// Push the values 5, 10, and 15
	// onto the stack.
	cout << "Pushing 5.0\n";
	stack.push(5.0);
	cout << "Pushing 10.1\n";
	stack.push(10.1);
	cout << "Pushing 15.2\n";
	stack.push(15.2);

	// Now pop the three values from
	// the stack and display them.
	cout << "Popping...\n";
	stack.pop(catchVar);
	cout << catchVar << endl;
	stack.pop(catchVar);
	cout << catchVar << endl;
	stack.pop(catchVar);
	cout << catchVar << endl;

	// The stack is empty, but try to 
	// pop another value.
	cout << "\nAttempting to pop again... ";
	stack.pop(catchVar);

	return 0;
}