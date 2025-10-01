// Chapter 21, Programming Challenge 5: Tree Width
#include <iostream>
#include "BinaryTree.h"
using namespace std;

int main()
{
	// Create a binary tree to hold integers.
	BinaryTree<int> oak;

	// Array populated with test values.
	int testValues[] = 
	    { 1, 2, 9, 21, 4, 17, 99, 15, 98, 100, 3, 5, 6, 10 };
	int height, width;

	// Populate the oak binary tree with the values in
	// the testValues array.
	for (int x = 0; x < 14; x++)
		oak.insertNode(testValues[x]);

	// Display the values in the tree.
	oak.displayInOrder();
	cout << endl;

	// Get the height and width and display these values.
	height = oak.treeHeight();
	width = oak.getWidth();

	cout << endl;
	cout << "Height is " << height << endl;
	cout << "Width is " << width << endl;
	cout << endl;

	return 0;
}