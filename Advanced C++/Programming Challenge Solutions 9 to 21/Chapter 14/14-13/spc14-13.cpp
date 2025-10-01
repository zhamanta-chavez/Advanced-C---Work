// Chapter 14, Programming Challenge 13: Carpet Calculator
#include <iostream>
#include "FeetInches.h"
#include "RoomDimension.h"
#include "RoomCarpet.h"
using namespace std;

int main()
{
   // Variables for room length
   int lengthFeet, lengthInches;
   
   // Variables for room width
   int widthFeet, widthInches;
   
   // Carpet cost per square foot
   double costPerFoot;

   // Get the room's length.
   cout << "Enter the room's length.\n";
   cout << "\tfeet: ";
   cin >> lengthFeet;
   cout << "\tInches: ";
   cin >> lengthInches;

   // Create a FeetInches object for the length.
   FeetInches length(lengthFeet, lengthInches);

   // Get the room's width.
   cout << "Enter the room's width.\n";
   cout << "\tfeet: ";
   cin >> widthFeet;
   cout << "\tInches: ";
   cin >> widthInches;

   // Create a FeetInches object for the width.
   FeetInches width(widthFeet, widthInches);

   // Create a RoomDimension object for the room.
   RoomDimension roomDims(length, width);

   // Get the carpet's cost per square foot.
   cout << "Enter the carpet's cost per square foot: ";
   cin >> costPerFoot;

   // Create a RoomCarpet object.
   RoomCarpet carpet(roomDims, costPerFoot);

   // Display the cost.
   cout << carpet.getTotalCost() << endl;
   return 0;
}