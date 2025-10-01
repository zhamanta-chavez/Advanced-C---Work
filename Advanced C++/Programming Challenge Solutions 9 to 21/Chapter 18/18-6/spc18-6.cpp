// Chapter 18, Programming Challenge 6: Member Insertion by Position
#include <iostream>
#include "IntList.h"
using namespace std;

int main()
{
   // Create an instance of IntList.
   IntList myList;

   // Build a list.
   myList.appendNode(2);  // Append 2 to the list
   myList.appendNode(4);  // Append 4 to the list
   myList.appendNode(6);  // Append 6 to the list

   // Display the nodes.
   cout << "Here are the values in myList:\n";
   myList.print();

   // Insert a node at position 0.
   myList.insert(99, 0);
   cout << "Inserting a value into myList:\n";
   myList.print();

   // Insert a node at position 99.
   myList.insert(100, 99);
   cout << "Inserting a value into myList:\n";
   myList.print();

   // Insert a node at position 2.
   myList.insert(98, 2);
   cout << "Inserting a value into myList:\n";
   myList.print();

   return 0;
}