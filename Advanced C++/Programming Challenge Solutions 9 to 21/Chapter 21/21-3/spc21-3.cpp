// Chapter 21, Programming Challenge 3: Leaf Counter
#include <iostream>
#include "BinaryTree.h"
using namespace std;

int main()
{
   // Create an instace of BinaryTree.
   BinaryTree<int> tree;

   // Display the number of leaf nodes.
   cout << "Number of leaf nodes: " 
        << tree.numLeafNodes() << endl;

   // Insert some values into the tree.
   cout << "\nInserting nodes.\n";
   tree.insertNode(5);
   tree.insertNode(8);
   tree.insertNode(3);
   tree.insertNode(12);
   tree.insertNode(9);
   cout << endl;

   // Display the nodes.
   cout << "Here are the values in the tree:\n";
   tree.displayInOrder();
   cout << endl;

   // Display the number of leaf nodes.
   cout << "Number of leaf nodes: " 
        << tree.numLeafNodes() << endl;
   cout << endl;

   // Remove the 8 node.
   cout << "Deleting 8...\n";
   tree.remove(8);
   
   // Remove the 12 node.
   cout << "Deleting 12...\n";
   tree.remove(12);
   cout << endl;

   // Display the nodes.
   cout << "Now, here are the nodes:\n";
   tree.displayInOrder();
   cout << endl;

   // Display the number of leaf nodes.
   cout << "Number of leaf nodes: " 
        << tree.numLeafNodes() << endl;
   cout << endl;

   return 0;
}