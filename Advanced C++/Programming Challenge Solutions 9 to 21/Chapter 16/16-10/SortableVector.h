// Specification file for the SortableVector class
#ifndef SORTABLEVECTOR_H
#define SORTABLEVECTOR_H
#include "SimpleVector.h"

template <class T>
class SortableVector : public SimpleVector<T>
{
 public:
	SortableVector(int s) : SimpleVector<T>(s)			// Constructor
   	{ }
   	SortableVector(SortableVector &); // Copy constructor
   	SortableVector(SimpleVector<T> &Obj): SimpleVector<T>(Obj)
   	{ }
   	void Sort();
};

template <class T>
SortableVector<T>::SortableVector(SortableVector &Obj) : 
vector<T>(Obj.size())
{
	for(int count = 0; count < this->size(); count++)
		this->operator[](count) = Obj[count];
}

template <class T>  // selection sort
void SortableVector<T>::Sort()
{
	int startScan, minIndex;
	T minValue;

	for (startScan = 0; startScan < (this->size() - 1); startScan++)
	{
		minIndex = startScan;
		minValue = this->operator[](startScan);
		for(int Index = startScan + 1; Index < this->size(); Index++)
		{
			if (this->operator[](Index) < minValue)
			{
				minValue = this->operator[](Index);
				minIndex = Index;
			}
		}
		this->operator[](minIndex) = this->operator[](startScan);
		this->operator[](startScan) = minValue;
	}
}

#endif