// Specification file for the DynStringStack class
#ifndef DYNSTRINGSTACK_H
#define DYNSTRINGSTACK_H
#include <string>
using namespace std;

class DynStringStack
{
	private:
		struct StackNode
		{
			string value;
			StackNode *next;
		};

		StackNode *top;

	public:
		DynStringStack()
		{ top = nullptr;  }
		void push(string);
		string pop();
		bool isEmpty();
};

#endif