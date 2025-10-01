#include <iostream>
#include "BadSubscript.h"
#include "IntArray.h"
using namespace std;

int main()
{
	// Create an IntArray object to hold
	// ten elements.
	IntArray intArray(10);

	try
	{
		// Store 0s in the IntArray and
		// attempt to store a value at an
		// invalid subscript.
		for (int num = 1; num <= 11; num++)
		{
			cout << "Storing 0 at element "
				 << num << endl;
			intArray[num] = 0;
		}
	}
	catch(BadSubscript e)
	{
		cout << "The subscript " << e.getSubscript()
			 << " is invalid.\n";
	}
	return 0;
}