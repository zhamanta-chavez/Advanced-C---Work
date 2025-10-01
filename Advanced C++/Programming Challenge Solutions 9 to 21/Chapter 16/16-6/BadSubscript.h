#ifndef BAD_SUBSCRIPT_H
#define BAD_SUBSCRIPT_H

// Exception class
class BadSubscript
{ 
private:
	int subscript;  // The bad subscript

public:
	// Constructor
	BadSubscript(int s)
		{ subscript = s; }

	// Accessor
	int getSubscript() const
		{ return subscript; }
};

#endif