// Specification file for the IntBinaryTree class
#ifndef INTBINARYTREE_H
#define INTBINARYTREE_H
#include "DynIntQueue.h"
class IntBinaryTree
{
private:
   struct TreeNode
   {
      int value;         // The value in the node
      TreeNode *left;    // Pointer to left child node
      TreeNode *right;   // Pointer to right child node
   };

   TreeNode *root;       // Pointer to the root node
   
   // Private member functions
   void insert(TreeNode *&, TreeNode *&);
   void destroySubTree(TreeNode *);
   void deleteNode(int, TreeNode *&);
   void makeDeletion(TreeNode *&);
   void displayInOrder(TreeNode *) const;
   void displayPreOrder(TreeNode *) const;
   void displayPostOrder(TreeNode *) const;
   TreeNode *copyTree(TreeNode*);
   void setQueue(TreeNode*, DynIntQueue*);
   
public:
   // Constructor
   IntBinaryTree()
      { root = nullptr; }
   
   // Copy constructor
   IntBinaryTree(const IntBinaryTree &);

   // Destructor
   ~IntBinaryTree()
      { destroySubTree(root); }
      
   // Binary tree operations
   void insertNode(int);
   bool searchNode(int);
   void remove(int);
   
   void displayInOrder() const
      {  displayInOrder(root); }
      
   void displayPreOrder() const
      {  displayPreOrder(root); }
      
   void displayPostOrder() const
      {  displayPostOrder(root); }

   // Overloaded Assignment Operator
   IntBinaryTree operator= (const IntBinaryTree & );

   // treeToQueue function
	void treeToQueue(DynIntQueue* qp)
		{	setQueue(root, qp);  }
};

#endif