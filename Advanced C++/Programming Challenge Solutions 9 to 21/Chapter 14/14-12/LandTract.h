// Specification file for the LandTract class
#ifndef LANDTRACT_H
#define LANDTRACT_H
#include <iostream>
#include "FeetInches.h"
using namespace std;

class LandTract
{
private:
	FeetInches width;
	FeetInches length;

public:
	// Constructor
	LandTract(FeetInches w, FeetInches len)
		{ width = w;
		  length = len; }
	
	// getArea function
	FeetInches getArea();
};

#endif