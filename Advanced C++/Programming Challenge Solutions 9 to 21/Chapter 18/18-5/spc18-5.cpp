//  Chapter 18, Programming Challenge 5: List search
#include <iostream>
#include "LinkedList.h"
using namespace std;

int main()
{
   // Create an instance of LinkedList
   LinkedList<int> list;
   
   // Build the list
   list.appendNode(2);    // Append 2
   list.appendNode(4);    // Append 4
   list.appendNode(6);    // Append 6
   list.appendNode(8);    // Append 8
   list.appendNode(9);    // Append 9

   // Display the list nodes.
   cout << "\nHere are the initial values:\n";
   list.displayList();
   cout << endl;

   // Search for the value 6.
   cout << "\nSearching for the value 6.";
   cout << "\nFound in node number:  " 
        << list.search(6) << endl << endl;
   
   return 0;
}