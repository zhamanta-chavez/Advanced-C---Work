// Implementation file for the LandTract class
#include "LandTract.h"

FeetInches LandTract::getArea()
{
	// Use the FeetInches class's double
	// conversion function to convert the
	// width and length to double values.
	double tempWidth = width;
	double tempLength = length;
	
	// Multiply the width times the length
	// to get the area.
	double area = tempWidth * tempLength;
	
	// Create a FeetInches object that holds
	// area as its distance. Use the constructor
	// that was added for this assignment.
	FeetInches tempDistance(area);
	
	// Return the FeetInches object.
	return tempDistance;
}