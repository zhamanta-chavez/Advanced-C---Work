//  Chapter 19, Programming Challenge 8: Dynamic MathStack Template
#include <iostream>
#include "MathStack.h"
using namespace std;

int main()
{
	// Constants for stack sizes
	const int STACK_SIZE = 5;
	const int ADD_SIZE = 4;
	const int MULT_SIZE = 6;

	// Create three stacks
	MathStack<double> stack(STACK_SIZE);
	MathStack<int> addAllStack(ADD_SIZE);
	MathStack<double> multAllStack(MULT_SIZE);

	// Variables to catch values as they are
	// popped from the stack
	double dCatchVar;
	int iCatchVar;

	// Test add()
	cout << "Pushing 3\n";
	stack.push(3);
	cout << "Pushing 6\n";
	stack.push(6);
	stack.add();
	cout << "The sum is ";
	stack.pop(dCatchVar);
	cout << dCatchVar << endl << endl;

	cout << "Press the enter key to continue...\n";
	cin.get();

	// Test mult()
	cout << "Pushing 3\n";
	stack.push(3);
	cout << "Pushing 6\n";
	stack.push(6);
	stack.mult();
	cout << "The product is ";
	stack.pop(dCatchVar);
	cout << dCatchVar << endl << endl;

	cout << "Press the enter key to continue...\n";
	cin.get();

	// Test div()
	cout << "Pushing 3\n";
	stack.push(3);
	cout << "Pushing 6\n";
	stack.push(6);
	stack.div();
	cout << "The quotient is ";
	stack.pop(dCatchVar);
	cout << dCatchVar << endl << endl;

	cout << "Press the enter key to continue...\n";
	cin.get();

	// Test sub()
	cout << "Pushing 7\n";
	stack.push(7);
	cout << "Pushing 10\n";
	stack.push(10);
	stack.sub();
	cout << "The difference is ";
	stack.pop(dCatchVar);
	cout << dCatchVar << endl << endl;

	cout << "Press the enter key to continue...\n";
	cin.get();

	// Test addAll()
	cout << "Pushing 2\n";
	addAllStack.push(2);
	cout << "Pushing 3\n";
	addAllStack.push(3);
	cout << "Pushing 5\n";
	addAllStack.push(5);
	cout << "Pushing 10\n";
	addAllStack.push(10);
	addAllStack.addAll();
	cout << "The sum of all values in the stack is ";
	addAllStack.pop(iCatchVar);
	cout << iCatchVar << endl << endl;

	cout << "Press the enter key to continue...\n";
	cin.get();

	// Test multAll()
	cout << "Pushing 1\n";
	multAllStack.push(1);
	cout << "Pushing 2\n";
	multAllStack.push(2);
	cout << "Pushing 3\n";
	multAllStack.push(3);
	cout << "Pushing 4\n";
	multAllStack.push(4);
	cout << "Pushing 5\n";
	multAllStack.push(5);
	cout << "Pushing 6\n";
	multAllStack.push(6);
	multAllStack.multAll();
	cout << "The product of all values in the stack is ";
	multAllStack.pop(dCatchVar);
	cout << dCatchVar << endl << endl;

	return 0;
}