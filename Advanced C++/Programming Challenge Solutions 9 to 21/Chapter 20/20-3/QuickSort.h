// QuickSort template functions
#ifndef QUICKSORT_H
#define QUICKSORT_H

//************************************************
// quickSort uses the quicksort algorithm to     *
// sort set, from set[start] through set[end].   *
//************************************************
template <class T>
void quickSort(T set[], int start, int end)
{
	int pivotPoint;

	if (start < end)
	{
		// Get the pivot point.
		pivotPoint = partition(set, start, end);
		// Sort the first sub list.
		quickSort(set, start, pivotPoint - 1);
		// Sort the second sub list.
		quickSort(set, pivotPoint + 1, end);
	}
}

//**********************************************************
// partition selects the value in the middle of the        *
// array set as the pivot. The list is rearranged so       *
// all the values less than the pivot are on its left      *
// and all the values greater than pivot are on its right. *
//**********************************************************

template <class T>
int partition(T set[], int start, int end)
{
	int pivotValue, pivotIndex, mid;

	mid = (start + end) / 2;
	swapVars(set[start], set[mid]);
	pivotIndex = start;
	pivotValue = set[start];
	for (int scan = start + 1; scan <= end; scan++)
	{
		if (set[scan] < pivotValue)
		{
			pivotIndex++;
			swapVars(set[pivotIndex], set[scan]);
		}
	}
	swapVars(set[start], set[pivotIndex]);

	return pivotIndex;
}

//**********************************************
// swapVars simply exchanges the contents of   *
// value1 and value2.                          *
//**********************************************

template <class T>
void swapVars(T &value1, T &value2)
{
	T temp = value1;

	value1 = value2;
	value2 = temp;
}

#endif