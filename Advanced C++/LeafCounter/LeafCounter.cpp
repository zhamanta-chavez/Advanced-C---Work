// Chapter 20, Programming Challenge 8: Employee Tree
//Zhamanta Chavez, 4/21/2025
#include <iostream>
#include "Employee.h"
#include "BinaryTree.h"
using namespace std;

int main()
{
	int num = 0;
	BinaryTree<EmployeeInfo> tree;	// create a BinaryTree object

	EmployeeInfo wkr1(1021, "John Williams");   // put data into object
	tree.insertNode(wkr1);						// put object into tree
	EmployeeInfo wkr2(1057, "Bill Witherspoon");
	tree.insertNode(wkr2);
	EmployeeInfo wkr3(2487, "Jennifer Twain");
	tree.insertNode(wkr3);
	EmployeeInfo wkr4(3769, "Sophia Lancaster");
	tree.insertNode(wkr4);
	EmployeeInfo wkr5(1017, "Debbie Reece");
	tree.insertNode(wkr5);
	EmployeeInfo wkr6(1275, "George McMullen");
	tree.insertNode(wkr6);
	EmployeeInfo wkr7(1899, "Ashley Smith");
	tree.insertNode(wkr7);
	EmployeeInfo wkr8(4218, "Josh Plemmons");
	tree.insertNode(wkr8);

	// Display the workforce.
	cout << "Here is the workforce:\n\n";
	tree.displayInOrder();

	// Get an ID number to search for.
	cout << "\nEnter an employee number: ";
	cin >> num;

	// Search for the employee in the tree.
	EmployeeInfo* ptr = tree.searchNode(num);
	if (ptr)
	{
		cout << "Employee was found:\n" << *ptr;
	}
	else
	{
		cout << "That employee was not found.\n\n";
	}

	return 0;
}