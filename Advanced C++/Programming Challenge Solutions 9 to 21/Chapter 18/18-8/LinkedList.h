// Specification file for the LinkedList class template
#ifndef LINKEDLIST_H
#define LINKEDLIST_H

template <class T>
class LinkedList
{
private:
   // Declare a structure for the list
   struct ListNode
   {
      T value;
      struct ListNode *next;
   }; 

   ListNode *head;   // List head pointer

   // Destroy function
   void destroy();

public:
   // Constructor
   LinkedList()
      { head = nullptr; }

   // Copy constructor
   LinkedList(const LinkedList &);

   // Destructor
   ~LinkedList();

   // List operations
   void appendNode(T);
   void insertNode(T);
   void deleteNode(T);
   void print();
   void reverse();
   void insert(T, int);
   void removeByPos(int);
};

//**************************************************
// Copy constructor                                *
//**************************************************
template <class T>
LinkedList<T>::LinkedList(const LinkedList &listObj)
{
	ListNode *nodePtr = nullptr;

   // Initialize the head pointer.
	head = nullptr;

   // Point to the other object's head.
   nodePtr = listObj.head;

   // Traverse the other object.
   while (nodePtr)
   {
      // Append a copy of the other object's
      // node to this list.
      appendNode(nodePtr->value);

	  // Go to the next node in the other object.
      nodePtr = nodePtr->next;
   }
}

//**************************************************
// appendNode appends a node containing the        *
// value pased into num, to the end of the list.   *
//**************************************************
template <class T>
void LinkedList<T>::appendNode(T num)
{
	ListNode *newNode, *nodePtr = nullptr;

   // Allocate a new node & store num
   newNode = new ListNode;
   newNode->value = num;
   newNode->next = nullptr;

   // If there are no nodes in the list
   // make newNode the first node
   if (!head)
      head = newNode;
   else  // Otherwise, insert newNode at end
   {
      // Initialize nodePtr to head of list
      nodePtr = head;

      // Find the last node in the list
      while (nodePtr->next)
         nodePtr = nodePtr->next;

      // Insert newNode as the last node
      nodePtr->next = newNode;
   }
}

//**************************************************
// The print function displays the value           *
// stored in each node of the linked list          *
// pointed to by head.                             *
//**************************************************
template <class T>
void LinkedList<T>::print()
{
	ListNode *nodePtr = nullptr;

   nodePtr = head;
   while (nodePtr)
   {
      cout << nodePtr->value << endl;
      nodePtr = nodePtr->next;
   }
}

//**************************************************
// The insertNode function inserts a node with     *
// num copied to its value member.                 *
//**************************************************
template <class T>
void LinkedList<T>::insertNode(T num)
{
	ListNode *newNode, *nodePtr, *previousNode = nullptr;

   // Allocate a new node & store num
   newNode = new ListNode;
   newNode->value = num;
   
   // If there are no nodes in the list
   // make newNode the first node
   if (!head)
   {
      head = newNode;
	  newNode->next = nullptr;
   }
   else  // Otherwise, insert newNode
   {
      // Initialize nodePtr to head of list and
      // previousNode to a null pointer.
      nodePtr = head;
	  previousNode = nullptr;

      // Skip all nodes whose value member is less
      // than num.
	  while (nodePtr != nullptr && nodePtr->value < num)
      {  
         previousNode = nodePtr;
         nodePtr = nodePtr->next;
      }

      // If the new node is to be the 1st in the list,
      // insert it before all other nodes.
	  if (previousNode == nullptr)
      {
         head = newNode;
         newNode->next = nodePtr;
      }
      else  // Otherwise, insert it after the prev node
      {
         previousNode->next = newNode;
         newNode->next = nodePtr;
      }
   }
}

//**************************************************
// The deleteNode function searches for a node     *
// with num as its value. The node, if found, is   *
// deleted from the list and from memory.          *
//**************************************************
template <class T>
void LinkedList<T>::deleteNode(T num)
{
	ListNode *nodePtr, *previousNode = nullptr;

   // If the list is empty, do nothing.
   if (!head)
      return;
   
   // Determine if the first node is the one.
   if (head->value == num)
   {
      nodePtr = head->next;
      delete head;
      head = nodePtr;
   }
   else
   {
      // Initialize nodePtr to head of list
      nodePtr = head;

      // Skip all nodes whose value member is 
      // not equal to num.
	  while (nodePtr != nullptr && nodePtr->value != num)
      {  
         previousNode = nodePtr;
         nodePtr = nodePtr->next;
      }

      // If nodePtr is not at the end of the list, 
      // link the previous node to the node after
      // nodePtr, then delete nodePtr.
      if (nodePtr)
      {
         previousNode->next = nodePtr->next;
         delete nodePtr;
      }
   }
}

//********************************************************
// The Reverse function reverses the order of the        *
// nodes in the list.                                    *
//********************************************************
template <class T>
void LinkedList<T>::reverse()
{
	ListNode *newHead = nullptr,
		     *newNode,
			 *nodePtr,
			 *tempPtr;

   // Traverse the list, building a
   // copy of it in reverse order.
   nodePtr = head;
   while (nodePtr)
   {
      // Allocate a new node & store the 
	  // value of the current list node in it.
      newNode = new ListNode;
      newNode->value = nodePtr->value;
	  newNode->next = nullptr;
	  
	  // Shift the existing nodes in the new
	  // list down one, inserting the new
	  // node at the top.
	  if (newHead != nullptr)
	  {
		  tempPtr = newHead;
		  newHead = newNode;
		  newNode->next = tempPtr;
	  }
	  else
	  {
		  newHead = newNode;
	  }

	  // Go to the next node in the list.
	  nodePtr = nodePtr->next;
   }

   // Destroy the existing list.
   destroy();

   // Make head point to the new list.
   head = newHead;
}

//**************************************************
// The destroy function destroys all the nodes     *
// in the list.                                    *
//**************************************************
template <class T>
void LinkedList<T>::destroy()
{
	ListNode *nodePtr, *nextNode = nullptr;

   nodePtr = head;
   while (nodePtr != nullptr)
   {
      nextNode = nodePtr->next;
      delete nodePtr;
      nodePtr = nextNode;
   }

   head = NULL;
}

//**************************************************
// Destructor                                      *
// This function deletes every node in the list.   *
//**************************************************
template <class T>
LinkedList<T>::~LinkedList()
{
	destroy();
}

//*********************************************
//  LinkedList<T>::insert                        *
//  Insert item at given position             *
//*********************************************
template <class T>
void LinkedList<T>::insert(T value, int pos)
{
    // Allocate a new node & store the 
    // value of the current list node in it.
    ListNode *newNode = new ListNode;
    newNode->value = value;
	newNode->next = nullptr;

	if (head == nullptr)
	{
		head = newNode;
		return;
	}
    
	if (pos == 0) 
    {
		newNode->next = head;
		head = newNode;
        return;
    }

    ListNode *p = head;  // Walk through nodes
    int numberToSkip = 1; // 
    while (numberToSkip <= pos)
    {
		if (p->next == nullptr || numberToSkip == pos)
       {
	      ListNode *tempPtr = p->next;
		  p->next = newNode; 
		  newNode->next = tempPtr;
          return;
       }
       // Not at end and have not skipped enough
       // So skip another one
       p = p->next;
       numberToSkip++;
    }
}

//*******************************
//     removeByPos.             *
//*******************************
template <class T>
void LinkedList<T>::removeByPos(int pos)
{

  // Pos is number of nodes to skip
   
  ListNode *p = head;
  if (p == nullptr) return;
  while (pos > 0 && p)
  {
     // Skip
     p = p->next;
     pos--;
  }
  // P is the node that should be deleted.
  if (p == head)
  {
      head = head->next;
      delete p;
      return;
  }
  else
  {
	  if (p == nullptr) return; // Nothing to do: pos was too big.
      // Need to delete p
      // Come up behind p and delete it
      ListNode *trailer = head;
      while (trailer->next != p)
         trailer = trailer->next;
      trailer->next = p->next;
      delete p;
  }
}

#endif