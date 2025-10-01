// Chapter 18, Programming Challenge 7: Member Removal by Position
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
   myList.appendNode(8);  // Append 6 to the list
   myList.appendNode(10);  // Append 6 to the list

   // Display the nodes.
   cout << "Here are the values in myList:\n";
   myList.print();

   // Remove node at position 0.
   cout << "Removing node 0...\n";
   myList.removeByPos(0);
   myList.print();

   // Try a position that is too big.
   cout << "Removing node 99...\n";
   myList.removeByPos(99);
   myList.print();

   // Remove node at position 1.
   cout << "Removing node 1...\n";
   myList.removeByPos(1);
   myList.print();
   
    // Remove node at position 2.
   cout << "Removing node 2...\n";
   myList.removeByPos(2);
   myList.print();

   return 0;
}