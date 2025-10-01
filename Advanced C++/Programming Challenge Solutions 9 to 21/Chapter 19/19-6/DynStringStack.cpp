// Implementation file for the DynStringStack class
#include <iostream>
#include <string>
#include "DynStringStack.h"
using namespace std;

//******************************************************
// Member function push pushes the argument onto       *
// the stack.                                          *
//******************************************************

void DynStringStack::push(string str)
{	
	StackNode *newNode = nullptr;

	// Allocate a new node
	newNode = new StackNode;
	if (!newNode)
	{
		cout << "Memory allocation error.";
	}
	newNode->value = str;

	// If there are no nodes in the list
	// make newNode the first node
	if (isEmpty())
	{
		top = newNode;
		newNode->next = nullptr;
	}
	else   // Otherwise, insert NewNode before top
	{
		newNode->next = top;
		top = newNode;
	}
}

//******************************************************
// Member function pop pops the value at the top       *
// of the stack off                                    *
//******************************************************

string DynStringStack::pop()
{
	string val = "";

	if (isEmpty())
	{
		cout << "The stack is empty.\n";
	}
	else
	{
		StackNode *temp = nullptr;
		temp = new StackNode;
		val = top->value;

		temp = top->next;
		delete top;
		top = temp;
	}

	return val;
}

//******************************************************
// Member function isEmpty returns true if the stack   *
// is empty, or false otherwise.                       *
//******************************************************

bool DynStringStack::isEmpty()
{
	bool status = false;

	if (!top)
	{
		status = true;
	}

	return status;
}