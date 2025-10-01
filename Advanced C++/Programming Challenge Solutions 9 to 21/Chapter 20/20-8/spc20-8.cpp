// Chapter 20, Programming Challenge 8: isMember function
#include <iostream>
using namespace std;

const int ARRAY_SIZE = 10;

// Function prototype
bool isMember(int [], int, int);

int main()
{
   // Create an array with some values in it.
   int numbers[ARRAY_SIZE] = 
       {2, 4, 6, 8, 10, 12, 14, 16 ,18, 20 };
   
   // Search for the values 0 through 20
   // in the array.
   for (int x = 0; x <= 20; x++)
   {
      if (isMember(numbers, x, ARRAY_SIZE))
         cout << x << " is found in the array.\n";
      else
         cout << x << " is not found in the array.\n";
   }

   return 0;
}

//*************************************************
// function isMember                              *
// This function searches array for value. If     *
// value is found, the function returns true.     *
// Otherwise, it returns false. The size parameter*
// holds the size of the array.                   *
//*************************************************

bool isMember(int array[], int value, int size)
{
   if (size == 0)
   {
      // Base case: no elements to search.
      return false;
   }
   else if (array[size - 1] == value)
   {
      // Base case: the value is found
      // in the last element.
      return true;
   }
   else
   {
      // Recursive case: Search all the elements
      // except the last one.
      return isMember(array, value, size -1);
   }
}