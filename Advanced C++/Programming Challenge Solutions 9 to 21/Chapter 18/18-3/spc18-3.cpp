// Chapter 18, Programming Challenge 3: List Copy Constructor
#include <iostream>
#include "IntList.h"
using namespace std;

int main()
{
   // Create an instance of IntList.
   IntList firstList;

   // Build a list.
   firstList.appendNode(2);  // Append 2 to the list
   firstList.appendNode(4);  // Append 4 to the list
   firstList.appendNode(6);  // Append 6 to the list

   // Display the nodes.
   cout << "Here are the values in firstList:\n";
   firstList.print();
   cout << endl;

   // Make a copy of firstList.
   IntList secondList(firstList);

   // Display the nodes in secondList
   cout << "Here are the values in secondList.\n";
   secondList.print();
   cout << endl;

   return 0;
}