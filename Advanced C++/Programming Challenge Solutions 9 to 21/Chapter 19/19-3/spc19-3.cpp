// Chapter 19, Programming Challenge 3: Static Queue Template
#include<iostream>
#include "Queue.h"
using namespace std;

int main()
{
	// Constant for the queue size
	const int SIZE = 5;

	// Create a Queue object.
	Queue<double> Queue(SIZE);

	cout << "Enqueuing " << SIZE 
		 << " items...\n";

	// enqueue some items.
	for (int x = 0; x < SIZE; x++)
		Queue.enqueue(x * 1.1);

	// Attempt to enqueue one item too many.
	cout << "Now attempting to enqueue again...\n";
	Queue.enqueue(SIZE);

	// Deqeue and retrieve all items in the queue
	cout << "The values in the queue were:\n";
	while (!Queue.isEmpty())
	{
		double value;
		Queue.dequeue(value);
		cout << value << endl;
	}

	return 0;
}