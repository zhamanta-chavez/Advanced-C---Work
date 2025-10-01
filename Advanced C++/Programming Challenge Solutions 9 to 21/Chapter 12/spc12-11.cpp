// Chapter 12, Programming Challenge 11: Corporate Sales Data Output
#include <iostream>
#include <fstream>
using namespace std;

// Constant for array size
const int SIZE = 12;

// Declaration of the Division structure
struct Division
{
   char divName[SIZE];  // Division name
   int quarter;         // Quarter number
   double sales;        // Quarterly sales
};

int main()
{
   // File stream object for the corp.dat file
   fstream file("corp.dat", ios::out | ios::binary);
   
   // Division structure variables for each division
   Division east, west, north, south;
   
   // Loop counter for each quarter
   int qtr;

   // Assign the division names to the division
   // structure variables.
   strcpy_s(east.divName, "East");
   strcpy_s(west.divName, "West");
   strcpy_s(north.divName, "North");
   strcpy_s(south.divName, "South");

   //Get sales data for East division
   cout << "Enter the quarterly sales for the East Divison:\n";
   for (qtr = 1; qtr <= 4; qtr++)
   {
      east.quarter = qtr;
      cout << "\tQuarter " << qtr << ": ";
      cin >> east.sales;
      file.write(reinterpret_cast<char *>(&east), sizeof(east));
   }

   //Get sales data for West division
   cout << "Enter the quarterly sales for the West Divison:\n";
   for (qtr = 1; qtr <= 4; qtr++)
   {
      west.quarter = qtr;
      cout << "\tQuarter " << qtr << ": ";
      cin >> west.sales;
      file.write(reinterpret_cast<char *>(&west), sizeof(west));
   }

   //Get sales data for North division
   cout << "Enter the quarterly sales for the North Divison:\n";
   for (qtr = 1; qtr <= 4; qtr++)
   {
      north.quarter = qtr;
      cout << "\tQuarter " << qtr << ": ";
      cin >> north.sales;
      file.write(reinterpret_cast<char *>(&north), sizeof(north));
   }

   //Get sales data for South division
   cout << "Enter the quarterly sales for the South Divison:\n";
   for (qtr = 1; qtr <= 4; qtr++)
   {
      south.quarter = qtr;
      cout << "\tQuarter " << qtr << ": ";
      cin >> south.sales;
      file.write(reinterpret_cast<char *>(&south), sizeof(south));
   }

   // Close the file.
   file.close();

   return 0;
}