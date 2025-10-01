// Chapter 18, Programming Challenge 15: pop and push Member Functions
#include <iostream>
#include "IntList.h"
using namespace std;

int main()
{
   // Create an instance of IntList.
   IntList myList;

   // Build a list.
   myList.appendNode(2);    // Append 2 to the list
   myList.appendNode(4);    // Append 4 to the list
   myList.appendNode(6);    // Append 6 to the list
   myList.appendNode(8);    // Append 8 to the list
   myList.appendNode(10);   // Append 10 to the list

   // Display the list.
   myList.print();

   // Pop the last value from the list.
   cout << "\nPopping the value "
	    << myList.pop_back() << endl << endl;

   // Display the list again.
   cout << "Now the list contains:\n";
   myList.print();

   // Pop the first value from the list.
   cout << "\nPopping the value "
	    << myList.pop_front() << endl << endl;

   // Display the list again.
   cout << "Now the list contains:\n";
   myList.print();

   // Push a value onto the front of the list.
   cout << "\nPushing 999 onto the front.\n";
   myList.push_front(999);

   // Display the list again.
   cout << "Now the list contains:\n";
   myList.print();

   // Push a value onto the end of the list.
   cout << "\nPushing 777 onto the end.\n";
   myList.push_back(777);

   // Display the list again.
   cout << "Now the list contains:\n";
   myList.print();

   return 0;
}