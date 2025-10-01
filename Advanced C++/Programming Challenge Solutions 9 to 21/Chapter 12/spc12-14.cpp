// Chapter 12, Programming Challenge 14: Inventory Screen Report
#include <iostream>
#include <iomanip>
#include <fstream>
using namespace std;

// Constant for array sizes
const int DESC_SIZE = 31;
const int DATE_SIZE = 11;

// Declaration of Inventory structure
struct Inventory
{
   char desc[DESC_SIZE];  // Description
   int qty;               // Quantity
   double wholeSale;      // Wholesale cost
   double retail;         // Retail price
   char date[DATE_SIZE];  // Date added to inventory
};

int main()
{
   // To hold an inventory record
   Inventory record;
   
   // Record number
   long recNum = 0;
   
   // Accumulators for wholesale and retail
   // costs
   double totalWholesale = 0, totalRetail = 0;
   
   // Accumulator for quantity
   int totalQty = 0;
   
   // File stream object
   fstream invFile;

   // Open the file.
   invFile.open("invtry.dat", ios::in | ios::binary);
   
   // If we had an error, exit.
   if (invFile.fail())
   {
      cout << "Error opening file.\n";
      exit(EXIT_FAILURE);
   }

   // Read a record from the file.
   invFile.read(reinterpret_cast<char *>(&record), sizeof(record));
   
   // Process the file contents.
   while (!invFile.eof())
   {
      // Display the record number, wholesale cost, and
      // quantity for this record.
      cout << "Record " << recNum << ": " << record.wholeSale
           << "   qty: " << record.qty<< endl;
           
      // Accumulate the wholesale value of this item.
      totalWholesale += (record.wholeSale * record.qty);
      
      // Accumulate the retail value of this item.
      totalRetail += (record.retail * record.qty);
      
      // Accumulate the quantity of this item.
      totalQty += record.qty;
      
      // Update the record number.
      recNum++;
      
      // Read the next record.
      invFile.read(reinterpret_cast<char *>(&record), sizeof(record));
   }

   // Close the file.
   invFile.close();
   
   // Display the report.
   cout << "\n\n* * * * * INVENTORY SCREEN REPORT * * * * *\n\n";
   cout << fixed << showpoint << setprecision(2);
   cout << "  Total wholesale Value:\t $";
   cout << totalWholesale << endl << endl;
   cout << "  Total retail Value:\t\t $";
   cout << totalRetail << endl << endl;
   cout << "  Number of Items in Inventory:\t " << totalQty << endl << endl;
   cout << "* * * * * * * * * * * * * * * * * * * * * *\n\n\n\n";

   return 0;
}