// Specification file for the MathStack class
#ifndef MATHSTACK_H
#define MATHSTACK_H
#include "DynStack.h"

template <class T>
class MathStack : public DynStack<T>
{
public:
	MathStack(T s) 
		{ }
	void add();
	void sub();
	void mult();
	void div();
	void addAll();
	void multAll();
};

//***********************************************
// Member function add. add pops                *
// the first two values off the stack and       *
// adds them. The sum is pushed onto the stack. *
//***********************************************

template <class T>
void MathStack<T>::add()
{
	T num, sum;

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

template <class T>
void MathStack<T>::sub()
{
	T num, diff;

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

template <class T>
void MathStack<T>::mult()
{
	T num, prod;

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

template <class T>
void MathStack<T>::div()
{
	T num, quo;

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

template <class T>
void MathStack<T>::addAll()
{
	T num, sum;

	for (int k = 0; k <= stackSize; k++)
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

template <class T>
void MathStack<T>::multAll()
{
	T num, prod;

	for (int k = 0; k <= stackSize; k++)
	{
		pop(num);
		prod = num;
		pop(num);
		prod *= num;
		push(prod);
	} 
}

#endif