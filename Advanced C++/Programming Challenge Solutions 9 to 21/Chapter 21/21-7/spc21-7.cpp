// Chapter 20, Programming Challenge 7: Queue Converter
#include <iostream>
#include "DynIntQueue.h"
#include "IntBinaryTree.h"
using namespace std;

int main()
{
	int value = 0;
	IntBinaryTree tree;	// Create an IntBinaryTree object

	// Insert some values into the tree.
	tree.insertNode(125);
	tree.insertNode(113);
	tree.insertNode(110);
	tree.insertNode(12);
	tree.insertNode(5);

	// Display the values in the tree.
	cout << "Here are the nodes of the Tree:\n";
	tree.displayInOrder();
	cout << endl;

	DynIntQueue queue;				// Create a queue object
	DynIntQueue* qPtr = &queue;		// Pointer to queue.
	tree.treeToQueue(qPtr);			// Transfer tree data to DynQue object

	cout << "The values in the queue are:\n";  // Display values in DynQue object
	while (!queue.isEmpty())
	{
		int value;
		queue.dequeue(value);
		cout << value << endl;
	}

	cout << endl;

	return 0;
}