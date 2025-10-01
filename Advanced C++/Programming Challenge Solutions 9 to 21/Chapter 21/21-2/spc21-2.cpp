// Chapter 21, Programming Challenge 2: Node Counter
#include <iostream>
#include "BinaryTree.h"
using namespace std;

int main()
{
	// Create a binary tree to hold integers.
	BinaryTree<int> tree;

	// Insert some nodes into the tree.
	cout << "Inserting nodes.\n";
	tree.insertNode(5);
	tree.insertNode(8);
	tree.insertNode(3);
	tree.insertNode(12);
	tree.insertNode(9);

	// Get the number of nodes
	cout << "\nNumber of nodes:  " 
		 << tree.numNodes() << endl;
	cout << "\nHere are the values in the tree:\n";

	// Display the tree.
	tree.displayInOrder();
	cout << endl;

	// Delete some nodes from the tree.
	cout << "Deleting 8...\n";
	tree.remove(8);
	cout << "Deleting 12...\n";
	tree.remove(12);

	// Get the number of nodes.
	cout << "\nNumber of nodes:  " 
		 << tree.numNodes() << endl;

	// Display the nodes.
	cout << "\nNow, here are the nodes:\n";
	tree.displayInOrder();
	cout << endl;

	return 0;
}