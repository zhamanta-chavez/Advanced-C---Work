// Chapter 14, Programming Challenge 12: LandTract Class
#include <iostream>
#include "LandTract.h"
using namespace std;

int main()
{
	// Create two FeetInches objects for width
	// and length.
	FeetInches width(125, 6);
	FeetInches length(275, 0);
	
	// Create a LandTract Class.
	LandTract land(width, length);
	
	// Display the area.
	cout << "The area of the tract is "
	     << land.getArea() << endl;
        
   return 0;
}