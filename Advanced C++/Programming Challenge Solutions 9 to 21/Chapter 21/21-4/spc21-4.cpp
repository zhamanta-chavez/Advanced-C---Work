// Chapter 21, Programming Challenge 4: Tree Height
#include <iostream>
#include "BinaryTree.h"
using namespace std;

int main()
{
	// Create a binary tree to hold integers.
	BinaryTree<int> tree;

	// Show the initial height, with no nodes.
	cout << "Height: " << tree.treeHeight() << endl;
	cout << endl;

	// Insert some nodes into the tree.
	cout << "Inserting nodes.\n";
	tree.insertNode(5);
	tree.insertNode(8);
	tree.insertNode(3);
	tree.insertNode(12);
	tree.insertNode(9);
	cout << endl;

	// Display the nodes.
	cout << "Here are the values in the tree:\n";
	tree.displayInOrder();
	cout << endl;

	// Display the tree height.
	cout << "Height: " << tree.treeHeight() << endl;
	cout << endl;

	// Delete some nodes.
	cout << "Deleting 8...\n";
	tree.remove(8);
	cout << "Deleting 12...\n";
	tree.remove(12);
	cout << endl;

	// Display the nodes that are left.
	cout << "Now, here are the nodes:\n";
	tree.displayInOrder();
	cout << endl;

	// Display the tree height.
	cout << "Height: " << tree.treeHeight() << endl;
	cout << endl;

	return 0;
}