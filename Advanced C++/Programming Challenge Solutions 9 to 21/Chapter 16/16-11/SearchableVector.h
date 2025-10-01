#ifndef SEARCHABLEVECTOR_H
#define SEARCHABLEVECTOR_H

#include "SortableVector.h"

template <class T>
class SearchableVector : public SortableVector<T>
{
public:
	SearchableVector(int s) : SortableVector<T>(s) // Constructor
	{ }
	SearchableVector(SearchableVector &); // Copy constructor
	SearchableVector(SimpleVector<T> &obj): SortableVector<T>(obj)
	{ }
	int findItem(T);
   	int sortAndSearch(T);
};

template <class T>
SearchableVector<T>::SearchableVector(SearchableVector &obj) :
SimpleVector<T>(obj.size())
{
	for(int count = 0; count < this->size(); count++)
		this->operator[](count) = obj[count];
}

template <class T>
int SearchableVector<T>::findItem(T item)
{
	int first = 0;
	int last = this->size() - 1;
	int middle;

	while (first <= last)
	{
		middle = first + (last - first) / 2;
		if (this->operator[](middle) == item)
			return middle;
		else if (this->operator[](middle) > item)
			last = middle - 1;
		else
			first = middle + 1;
	}
	return -1; 
}

template <class T>  // selection sort and binary search
int SearchableVector<T>::sortAndSearch(T item)
{
	SortableVector<T>::Sort();
	int first = 0;
	int last = this->size() - 1;
	int middle;

	while (first <= last)
	{
		middle = first + (last - first) / 2;
		if (this->operator[](middle) == item)
			return middle;
		else if (this->operator[](middle) > item)
			last = middle - 1;
		else
			first = middle + 1;
	}
	return -1;  
}

#endif