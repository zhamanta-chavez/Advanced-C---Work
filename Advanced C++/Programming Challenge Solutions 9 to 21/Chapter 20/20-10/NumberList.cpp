// Implementation file for the NumberList class
#include <iostream>  // For cout  and NULL
#include "NumberList.h"
using namespace std;

//**************************************************
// appendNode appends a node containing the        *
// value pased into num, to the end of the list.   *
//**************************************************

void NumberList::appendNode(double num)
{
   ListNode *newNode;  // To point to a new node
   ListNode *nodePtr;  // To move through the list

   // Allocate a new node and store num there.
   newNode = new ListNode;
   newNode->value = num;
   newNode->next = NULL;

   // If there are no nodes in the list
   // make newNode the first node.
   if (!head)
      head = newNode;
   else  // Otherwise, insert newNode at end.
   {
      // Initialize nodePtr to head of list.
      nodePtr = head;

      // Find the last node in the list.
      while (nodePtr->next)
         nodePtr = nodePtr->next;

      // Insert newNode as the last node.
      nodePtr->next = newNode;
   }
}

//**************************************************
// displayList shows the value                     *
// stored in each node of the linked list          *
// pointed to by head.                             *
//**************************************************

void NumberList::displayList() const
{
   ListNode *nodePtr;  // To move through the list

   // Position nodePtr at the head of the list.
   nodePtr = head;

   // While nodePtr points to a node, traverse
   // the list.
   while (nodePtr)
   {
      // Display the value in this node.
      cout << nodePtr->value << endl;

      // Move to the next node.
      nodePtr = nodePtr->next;
   }
}

//**************************************************
// The insertNode function inserts a node with     *
// num copied to its value member.                 *
//**************************************************

void NumberList::insertNode(double num)
{
   ListNode *newNode;             // A new node
   ListNode *nodePtr;             // To traverse the list
   ListNode *previousNode = NULL; // The previous node

   // Allocate a new node and store num there.
   newNode = new ListNode;
   newNode->value = num;
   
   // If there are no nodes in the list
   // make newNode the first node
   if (!head)
   {
      head = newNode;
      newNode->next = NULL;
   }
   else  // Otherwise, insert newNode
   {
      // Position nodePtr at the head of list.
      nodePtr = head;

      // Initialize previousNode to NULL.
      previousNode = NULL;

      // Skip all nodes whose value is less than num.
      while (nodePtr != NULL && nodePtr->value < num)
      {  
         previousNode = nodePtr;
         nodePtr = nodePtr->next;
      }

      // If the new node is to be the 1st in the list,
      // insert it before all other nodes.
      if (previousNode == NULL)
      {
         head = newNode;
         newNode->next = nodePtr;
      }
      else  // Otherwise insert after the previous node.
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

void NumberList::deleteNode(double num)
{
   ListNode *nodePtr;       // To traverse the list
   ListNode *previousNode;  // To point to the previous node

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
      while (nodePtr != NULL && nodePtr->value != num)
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

//**************************************************
// Destructor                                      *
// This function deletes every node in the list.   *
//**************************************************

NumberList::~NumberList()
{
   ListNode *nodePtr;   // To traverse the list
   ListNode *nextNode;  // To point to the next node

   // Position nodePtr at the head of the list.
   nodePtr = head;

   // While nodePtr is not at the end of the list...
   while (nodePtr != NULL)
   {
      // Save a pointer to the next node.
      nextNode = nodePtr->next;

      // Delete the current node.
      delete nodePtr;

      // Position nodePtr at the next node.
      nodePtr = nextNode;
   }
}

// **********************************************
// This insert function inserts the node item   *
// into an a sorted list and returns the        *
// resulting sorted list                        *
// **********************************************
NumberList::ListNode *NumberList::insert(ListNode *item , ListNode *sortedList)
{
  // If sortedList is empty or first member of the  sorted list
  // Is greater or equal to item then item becomes the first
  // Member of the augmented list
  if (sortedList == NULL || sortedList->value >= item->value)
   {
      item->next = sortedList;
      return item;
   }
  // Use recursion to insert the item at the right place in the tail
  sortedList->next = insert(item, sortedList->next);
  return sortedList;  
}

// ********************************************
// The sort function sorts by successively    *
// Removing the head of the remaining list    *
// And inserting the item into a sorted list. *
// The sorted list start out empty.           *
// ********************************************
void NumberList::sort()
{
  ListNode *sortedList = NULL;
  // Repeatedly remove items from list 
  // And insert them into sorted list
  
  while (head != NULL)
  {
    ListNode *item = head;
    head = head->next;
    sortedList = insert(item, sortedList);
  }  
  head = sortedList;  
}

// ********************************************
// The mergeArray function merges the array   *
// passed into dArray into the list.          *
//*********************************************
void NumberList::mergeArray(double dArray[], int size)
{
	// Append the array elements to the list.
	for (int index = 0; index < size; index++)
		appendNode(dArray[index]);

	// Now sort the list.
	sort();
}

//****************************************************
// largestNode calls the maxNode to find the node    *
// in the list with the largest value.               *
//****************************************************

double NumberList::largestNode()
{
	return maxNode(head);
}

//****************************************************
// maxNode is a recursive function that traverses    *
// the list searching for the node with the largest  *
// value.                                            *
//****************************************************

double NumberList::maxNode(ListNode *nodePtr)
{	
	if (nodePtr != NULL)
	{
		if (nodePtr == head)
			largest = nodePtr->value;
		else
		{
			if (nodePtr->value > largest)
				largest = nodePtr->value;
		}
		return maxNode(nodePtr->next);
	}
	else
		return largest;
}