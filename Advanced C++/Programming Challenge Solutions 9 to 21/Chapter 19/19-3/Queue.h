#ifndef QUEUE_H
#define QUEUE_H

// Queue template

template <class T>
class Queue
{
	private:
		T *queueArray;
		int queueSize;
		int front;
		int rear;
		int numItems;
	public:
		Queue(int);
	 	~Queue();
	 	void enqueue(T);
	 	void dequeue(T &);
	 	bool isEmpty();
	 	bool isFull();
	 	void clear();
};

//*******************************************
// Constructor                              *
//*******************************************

template <class T>
Queue<T>::Queue(int s)
{
	queueArray = new T[s];
	queueSize = s;
	front = 0;
	rear = 0;
	numItems = 0;
}

//*******************************************
// Destructor                               *
//*******************************************

template <class T>
Queue<T>::~Queue()
{
	delete [] queueArray;
	queueArray = nullptr;
}

//*******************************************
// Function enqueue inserts the value in num*
// at the rear of the queue.                *
//*******************************************

template <class T>
void Queue<T>::enqueue(T num)
{
	if (isFull())
		cout << "The queue is full.\n";
	else
	{
		// Calculate the new rear position
		rear = (rear + 1) % queueSize;
		// Insert new item
		queueArray[rear] = num;
		// Update item count
		numItems++;
	}
}

//********************************************
// Function dequeue removes the value at the * 
// front of the queue, and copies t into num.*
//********************************************

template <class T>
void Queue<T>::dequeue(T &num)
{
	if (isEmpty())
		cout << "The queue is empty.\n";
	else
	{
		// Move front
		front = (front + 1) % queueSize;
		// Retrieve the front item
		num = queueArray[front];
		// Update item count
		numItems--;
	}
}

//*********************************************
// Function isEmpty returns true if the queue *
// is empty, and false otherwise.             *
//*********************************************

template <class T>
bool Queue<T>::isEmpty()
{
	bool status = true;

	if (numItems)
	{
		status = false;
	}
		
	return status;
}

//*******************************************
// Function isFull returns true if the queue*
// is full, and false otherwise.            *
//*******************************************

template <class T>
bool Queue<T>::isFull()
{
	bool status = true;

	if (numItems < queueSize)
	{
		status = false;
	}

	return status;
}

//*******************************************
// Function clear resets the front and rear *
// indices, and sets numItems to 0.         *
//*******************************************

template <class T>
void Queue<T>::clear()
{
	front = queueSize - 1;
	rear = queueSize - 1;
	numItems = 0;
}

#endif