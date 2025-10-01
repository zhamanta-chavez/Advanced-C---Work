// Chapter 21, Programming Challenge 1: Binary Tree Template
#include <iostream>
#include "BinaryTree.h"
using namespace std;

int main()
{
   // Create an instance of BinaryTree
   BinaryTree<int> tree;
   
   // Insert some values into the tree.
   cout << "Inserting nodes.\n";
   tree.insertNode(5);
   tree.insertNode(8);
   tree.insertNode(3);
   tree.insertNode(12);
   tree.insertNode(9);

   // Display the nodes.
   cout << "Here are the values in the tree:\n";
   tree.displayInOrder();
   cout << endl;

   // Delete the 8 node.
   cout << "Deleting 8...\n";
   tree.remove(8);
   
   // Delete the 12 node.
   cout << "Deleting 12...\n";
   tree.remove(12);

   // Display the nodes again.
   cout << "Now, here are the nodes:\n";
   tree.displayInOrder();
   cout << endl;

   return 0;
}