// Implementation file for the MathStack class
#include "MathStack.h"

//***********************************************
// Member function add. add pops                *
// the first two values off the stack and       *
// adds them. The sum is pushed onto the stack. *
//***********************************************

void MathStack::add()
{
	int num, sum;

	pop(sum);
	pop(num);
	sum += num;
	push(sum);
}

//***********************************************
// Member functon sub. sub pops the             *
// first two values off the stack. The          *
// second value is subtracted from the          *
// first value. The difference is pushed        *
// onto the stack.                              *
//***********************************************

void MathStack::sub()
{
	int num, diff;

	pop(diff);
	pop(num);
	diff -= num;
	push(diff);
}

//***********************************************
// Member function mult.  mult pops the first   *
// two values off the stack and multiplies them.*
// The product is pushed onto the stack.        *
//***********************************************

void MathStack::mult()
{
	int num, prod;

	pop(num);
	prod = num;
	pop(num);
	prod *= num;
	push(prod);
}

//***********************************************
// Member function div.  div pops               *
// the first two values off the stack and       *
// divides the second value by the first.       *
// The quotient is pushed onto the stack.       *
//***********************************************

void MathStack::div()
{
	int num, quo;

	pop(num);
	quo = num;
	pop(num);
	quo = quo / num;
	push(quo);
}

//************************************************
// Member function addAll. addAll pops           *
// the first two values off the stack and        *
// adds them. The sum is pushed onto the stack.  *
// addAll repeats this process through the stack.*
//************************************************

void MathStack::addAll()
{
	int num, sum;

	for (int k = 0; k < stackSize-1; k++)
	{
		pop(num);
		sum = num;
		pop(num);
		sum += num;
		push(sum);
	} 
}

//***********************************************
// Member function multAll. multAll pops        *
// the first two values off the stack and       *
// multiplies them. The product is pushed onto  *
// the stack. multAll repeats this process      *
// through the stack.                           *
//***********************************************

void MathStack::multAll()
{
	int num, prod;

	for (int k = 0; k < stackSize-1; k++)
	{
		pop(num);
		prod = num;
		pop(num);
		prod *= num;
		push(prod);
	} 
}