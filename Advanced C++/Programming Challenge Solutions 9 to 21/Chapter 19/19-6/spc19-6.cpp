// Chapter 19, Programming Challenge 6: Dynamic String Stack
#include <iostream>
#include "DynStringStack.h"
using namespace std;

int main()
{
	// Create a DynamicStringStack object.
	DynStringStack stack;

	// Push the strings "one", "two", and
	// "three" onto the stack.
	cout << "Pushing one\n";
	stack.push("one");
	cout << "Pushing two\n";
	stack.push("two");
	cout << "Pushing three\n";
	stack.push("three");

	// Pop the first string from the stack
	// and display it.
	cout << "Popping...\n";
	cout << stack.pop();

	// Pop the second string from the stack
	// and display it.
	cout << "\nAttempting to pop again... ";
	cout << endl;
	cout << stack.pop();

	// Pop the third string from the stack
	// and display it.
	cout << "\nAttempting to pop again... ";
	cout << endl;
	cout << stack.pop();

	// The stack is empty, but try to pop again.
	cout << "\nAttempting to pop again... ";
	cout << endl;
	cout << stack.pop();

	return 0;
}