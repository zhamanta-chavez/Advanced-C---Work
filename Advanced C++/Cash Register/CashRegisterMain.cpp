//  Chapter 13, Programming Challenge 17: Cash Register
//Submitted by Zhamanta Chavez March 5, 2025
#include <iostream>
#include <cctype>
#include "Header.h"
using namespace std;

const int NUM_ITEMS = 5;

int main()
{
    //Explanation of program
    cout << "\tCASH REGISTGER\n";
    cout << "\nThis program will keep track of inventory items.\n"
        << "Each item holds the name, price and quantity of the item \n"
        << "The user will be able select the item and quantity to purchase. \n\n";

    //Displays information
   InventoryItem inventory[NUM_ITEMS] = { 
             InventoryItem("Adjustable Wrench", 7.0, 10),
             InventoryItem("Screwdriver", 3.5, 20),
             InventoryItem("Pliers", 9.0, 35),
             InventoryItem("Ratchet", 10.0, 10),
             InventoryItem("Socket Wrench", 9.75, 7) };
             
   Header reg(inventory, NUM_ITEMS);
   char again;

   do
   {
      reg.makeSale();
      cout << "Do you want to purchase another item? ";
      cin >> again;

      while (toupper(again) != 'Y' && toupper(again) != 'N')
      {
         cout << "Enter Y or N please: ";
         cin >> again;
      }

   } while (toupper(again) != 'N'); //Program will loop as long as again is y/Y
}