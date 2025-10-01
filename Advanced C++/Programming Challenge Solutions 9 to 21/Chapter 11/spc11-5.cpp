// Chapter 11, Programming Challenge 5: Weather Statistics Modification
#include <iostream>
using namespace std;

// Constant for the number of months
const int NUM_MONTHS = 12;

// Declaration of the WeatherInfo structure
struct WeatherInfo
{
   double rain;         // Total rainfall
   double high;         // High temperature
   double low;          // Low temperature
   double averageTemp;  // Average temperature     
};

// Enumerated type for the months
enum Month { JANUARY,   FEBRUARY, MARCH,    APRIL,
             MAY,       JUNE,     JULY,     AUGUST,
             SEPTEMBER, OCTOBER,  NOVEMBER, DECEMBER };

int main()
{
   // Create an array of WeatherInfo structures
   WeatherInfo year[NUM_MONTHS];

   // Enum variable to use in the loop
   Month month;
   
   // Get the weather data for each month.
   cout << "Enter the following information:\n";
   for (month = JANUARY; month <= DECEMBER; month = static_cast<Month>(month+1))
   {
      // Get the rainfall.
      cout << "Month " << (month + 1) << endl;
      cout << "\tTotal Rainfall: ";
      cin >> year[month].rain;
      
      // Get the high temperature.
      cout << "\tHigh Temperature: ";
      cin >> year[month].high;
      
      // Validate the high temperature.
      while (year[month].high < -100 || year[month].high > 140)
      {
         cout << "ERROR: Temperature must be in the range "
              << "of -100 through 140.\n";
         cout << "\tHigh Temperature: ";
         cin >> year[month].high;
      }

      // Get the low temperature.
      cout << "\tLow Temperature: ";
      cin >> year[month].low;
      
      // Validate the low temperature.
      while (year[month].low < -100 || year[month].low > 140)
      {
         cout << "ERROR: Temperature must be in the range "
              << "of -100 through 140.\n";
         cout << "\tLow Temperature: ";
         cin >> year[month].low;
      }

      // Calculate the average temperature.
      year[month].averageTemp = 
            (year[month].high + year[month].low) / 2.0;
   }

   // Calculate total annual rainfall
   double totalRain = 0;
   for (month = JANUARY; month <= DECEMBER; month = static_cast<Month>(month+1))
      totalRain += year[month].rain;
   
   // Calculate average monthly rainfall
   double aveMonthRain = totalRain / NUM_MONTHS;
   
   // Calculate the average monthly average temperature
   double aveTotal = 0, aveAve;
   for (month = JANUARY; month <= DECEMBER; month = static_cast<Month>(month+1))
      aveTotal += year[month].averageTemp;
   aveAve = aveTotal / NUM_MONTHS;
   
   // Find the highest & lowest temperatures
   double highest, lowest, highMonth = 0, lowMonth = 0;
   highest = year[0].high;
   lowest = year[0].low;
   for (month = JANUARY; month <= DECEMBER; month = static_cast<Month>(month+1))
   {
      if (year[month].high > highest)
      {
         highest = year[month].high;
         highMonth = month;
      }
      
      if (year[month].low < lowest)
      {
         lowest = year[month].low;
         lowMonth = month;
      }
   }
   // Display findings.
   cout << "\nTotal Rainfall: " << totalRain << endl;
   cout << "Average Monthly Rain: " << aveMonthRain << endl;
   cout << "Average Monthly Average Temperature: " << aveAve << endl;
   cout << "Highest Temperature: " << highest;
   cout << "  (Month " << (highMonth + 1) << ")\n";
   cout << "Lowest Temperature: " << lowest;
   cout << "  (Month " << (lowMonth + 1) << ")\n\n";
   
   return 0;
}