// Chapter 19, Programming Challege 13: Inventory Bin Queue
#include <iostream>
#include "InvItem.h"
#include "Dynqueue.h"
using namespace std;

int main()
{
	Dynque<InventoryItem> Queue;	// create queue
	InventoryItem item;				// create inventory item object
	long serial;					// Serial number
	string mDate;					// Manufacture date
	int choice;						// Menu choice

	do
	{
		// Display the menu.
		cout << "\n------ Inventory Menu --------\n\n";
		cout << "1.  Enter a part into the inventory.\n";
		cout << "2.  Take a part from the inventory.\n";
		cout << "3.  Quit.\n\n";
		cout << "Please make a choice (1, 2, or 3):  ";
		cin >> choice;

		// Validate choice
		while (choice < 1 || choice > 3)
		{
			cout << "Please enter 1, 2, or 3: ";
			cin >> choice;
		}

		// Act on the user's choice.
		switch(choice)
		{

		case 1:
			// Add an item to inventory.
			cout << "\nYou have chosen to add an item to the inventory bin.\n\n";
			cout << "Enter the item's serial number: ";
			cin >> serial;
			item.setSerialNum(serial);
			cout << "Enter the item's manufacture date: ";
			cin >> mDate;
			item.setManufactDate(mDate);
			Queue.enqueue(item);
			break;

		case 2:
			// Remove an item from inventory.
			cout << "\nYou have chosen to remove an item from the inventory bin.\n\n";
			if (Queue.isEmpty())
				cout << "No parts to remove.\n";
			else
			{
				Queue.dequeue(item);
				cout << "\nThe part you removed was:\n";
				cout << "\tSerial number: " << item.getSerialNum() << endl;
				cout << "\tManufacture date: " << item.getManufactDate() << endl;
				cout << endl;
			}
			break;

		case 3:
			cout << "\nGoodbye!\n\n";
		}
	} while (choice  != 3);

	return 0;
}