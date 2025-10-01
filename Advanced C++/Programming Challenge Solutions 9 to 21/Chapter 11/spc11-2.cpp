// Chapter 11, Programming Challenge 2: Movie Profit
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

struct MovieData
{
   string title;		// Movie title
   string director;		// Director
   int year;			// Year released
   int length;			// Running time in minutes
   double prodCost;     // Production costs
   double firstYearRev; // First year revenue
};

// Function prototypes
void displayMovie(MovieData);

int main()
{
   // Create two MovieData variables.
   MovieData movie1, movie2;
   
   // Assign values to movie1's members.
   movie1.title = "War of the Worlds";
   movie1.director = "Byron Haskin";
   movie1.year = 1953;
   movie1.length = 88;
   movie1.prodCost = 15000000.0;
   movie1.firstYearRev = 28000000.0;

   // Assign values to movie2's members.
   movie2.title = "War of the Worlds";
   movie2.director = "Stephen Spielberg";
   movie2.year = 2005;
   movie2.length = 118;
   movie2.prodCost = 22000000.0;
   movie2.firstYearRev = 14000000.0;

   // Display movie1's data.
   displayMovie(movie1);
   cout << endl;
   
   // Display movie2's data.
   displayMovie(movie2);
   
   return 0;
}

//*****************************************************
// The displayMovie function displays the data in the *
// member variables of the MovieData structure passed *
// as an argument.                                    *
// ****************************************************
void displayMovie(MovieData m)
{
   // Set up the floating-point formatting.
   cout << setprecision(2) << fixed << showpoint;
 
   // Display the movie data.
   cout << "\nTitle       : " << m.title;
   cout << "\nDirector    : " << m.director;
   cout << "\nReleased    : " << m.year;
   cout << "\nRunning Time: " << m.length 
        << " minutes";
   cout << "\nProduction cost: $"
        << m.prodCost;
   cout << "\nFirst year revenue: $"
        << m.firstYearRev;
        
   // Calculate the first year profit or loss.
   double profit = m.firstYearRev - m.prodCost;
  
   // Display the profit or loss.
   if (profit >= 0)
   {
      cout << "\nFirst year profit: $"
           << profit << endl;
   }
   else
   {
      cout << "\nFirst year loss: $"
           << profit << endl;
   }
}