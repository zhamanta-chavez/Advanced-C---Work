//  Chapter 16, Programming Challenge 12: Specialized Templates
//
//	All of the class declarations are in this file.
//
#include <iostream>
#include <cstdlib>
#include <cstring>

using namespace std; 

template <class T>
class SimpleVector
{
private:
	T *aptr;
	int arraySize;
	void subError();	       // Handles subscripts out of range
 public:
	SimpleVector()		       // Default constructor
   	{ aptr = nullptr; arraySize = 0;}
	SimpleVector(int);  	       // Constructor
	SimpleVector(const SimpleVector &); // Copy constructor
	~SimpleVector(); 		    // Destructor
	int size()
		{ return arraySize; }
	T &operator[](const int &);	// Overloaded [] operator

};

//************************************************************
// Constructor for SimpleVector class. Sets the size of the  *
// array and allocates memory for it.  It actually stores    *
// the string "x" in all entries of the vector.              *
//************************************************************
template <>
SimpleVector<char*>::SimpleVector(int s)
{
	arraySize = s;
	aptr = new char* [s];
	for (int count = 0; count < arraySize; count++)
		*(aptr + count) = "x";
}

//************************************************************
// Copy Constructor for SimpleVector class.                  *
//************************************************************
template <>
SimpleVector<char*>::SimpleVector(const SimpleVector &obj)
{
	arraySize = obj.arraySize;
	aptr = new char* [arraySize];
	for(int count = 0; count < arraySize; count++)
		*(aptr + count) = *(obj.aptr + count);
}

//************************************************************
// Destructor for SimpleVector class.                        *
//************************************************************
template <>
SimpleVector<char*>::~SimpleVector()
{
	if (arraySize > 0)
        {
           delete [] aptr;
           aptr = nullptr;
        }
}

//************************************************************
// subError function. Displays an error message and          *
// terminates the program when a subscript is out of range.  *
//************************************************************
template <>
void SimpleVector<char*>::subError()
{
	cout << "ERROR: Subscript out of range.\n";
	exit(0);
}

//************************************************************
// Overloaded [] operator. The argument is a subscript.      *
// This function returns a reference to the element          *
// in the array indexed by the subscript.                    *
//************************************************************
template <>
char* &SimpleVector<char*>::operator[](const int &sub)
{
	if (sub < 0 || sub > arraySize)
		subError();
	return aptr[sub];
}

//************************************************************
// searchable vector class                                   *
//************************************************************
template <class T>
class SearchableVector : public SimpleVector<T>
{
 public:                                    
	 SearchableVector(int s) : SimpleVector<char*>(s) // Constructor
   	{ }
   	SearchableVector(SearchableVector &);		 // Copy constructor
   	SearchableVector(SimpleVector<T> &obj): SimpleVector<T>(obj)
   	{ }
   	int findItem(T);
};

template <>
SearchableVector<char*>::SearchableVector(SearchableVector &obj)
{
	SimpleVector<char*>(obj.size());
	for(int count = 0; count < this->size(); count++)
		this->operator[](count) = obj[count];
}

template <>  // binary search
int SearchableVector<char*>::findItem(char* item)
{
	int first = 0;
	int last = this->size() - 1;
	int middle;

	while (first <= last)
	{
		middle = first + (last - first) / 2;
		if (strcmp(this->operator[](middle), item) == 0)
			return middle;
		else if (strcmp(this->operator[](middle),  item) > 0)
			last = middle - 1;
		else
			first = middle + 1;
	}
	return -1;  
}

int main()
{
	SearchableVector<char*> array(10);
	int result;
	
	// Display the array
	cout << "Array contains " ;
        for (int k = 0; k < 10; k++)
          cout << array[k];
        cout << endl << endl;
	
	// Now search for x in the array
	cout << "Searching for x in array.\n\n";
	result = array.findItem("x");
	if (result == -1)
		cout << "x was not found in array.\n\n";
	else
		cout << "x was found at subscript " << result << endl << endl;

	return 0;
}