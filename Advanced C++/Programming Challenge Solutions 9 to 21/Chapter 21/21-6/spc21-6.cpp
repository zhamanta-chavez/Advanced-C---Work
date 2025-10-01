//  Chapter 21, Programming Challenge 6: Assignment Operator and Copy Constructor
#include <iostream>
#include "IntBinaryTree.h"
using namespace std;

int main()
{
	// Create two binary trees for holding integers.
	IntBinaryTree tree1, tree2;

	// Insert some nodes into tree1.
	tree1.insertNode(55);
	tree1.insertNode(5);
	tree1.insertNode(8);

	// Assign tree1 to tree2.
	tree2 = tree1;

	// Display the nodes in tree1.
	cout << "\nHere are the nodes of tree1:\n";
	tree1.displayInOrder();
	cout << endl;

	// Display the nodes in tree2.
	cout << "Now, here are the nodes of tree2:\n";
	tree2.displayInOrder();
	cout << endl;

	// Define another IntBinaryTree object and initialize it
	// with tree1. This will invoke the copy constructor.
	IntBinaryTree tree3 = tree1;

	// Display the nodes in tree3.
	cout << "Now, here are the nodes of tree3:\n";
	tree3.displayInOrder();
	cout << endl;

	return 0;
}