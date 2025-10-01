// Chapter 19, Programming Challenge 12: Inventory Bin Queue
// Zhamanta Chavez, 4/21/2025
#include <iostream>
#include "Stack.h"
#include "Inventory.h"
using namespace std;

int main()
{
	DynStack<InventoryItem> stack;	// create stack
	InventoryItem item;				// create inventory item object

	int choice;						// Menu choice
	long serial;					// Serial number
	string mDate;					// Manufacture date
	int lotNum;						// Lot number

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
		switch (choice)
		{

		case 1:
			// Enter a part into inventory.
			cout << "\nYou have chosen to add an item to the inventory bin.\n\n";
			cout << "Enter the item's serial number: ";
			cin >> serial;
			item.setSerialNum(serial);
			cout << "Enter the item's manufacture date: ";
			cin >> mDate;
			item.setManufactDate(mDate);
			cout << "Enter the item's lot number: ";
			cin >> lotNum;
			item.setLotNum(lotNum);
			stack.push(item);
			break;

		case 2:
			// Take a part out of inventory.
			cout << "\nYou have chosen to remove an item from the inventory bin.\n\n";
			if (stack.isEmpty())
				cout << "No parts to remove.\n";
			else
			{
				stack.pop(item);
				cout << "\nThe part you removed was:\n";
				cout << "\tSerial number: " << item.getSerialNum() << endl;
				cout << "\tManufacture date: " << item.getManufactDate() << endl;
				cout << "\tLot number: " << item.getLotNum() << endl;
				cout << endl;
			}
			break;

		case 3:
			if (stack.isEmpty())
			{
				cout << "\nGoodbye!\n\n";
			}
			else
			{
				//displays remaining items
				cout << "\nThe remaining items are:" << endl;
				cout << "\n";
				stack.display();
				cout << "\nGoodbye!\n\n";
			}
			break;
		}
	} while (choice != 3);

	return 0;
}