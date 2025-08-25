#include "MinStack.h"
MinStack::MinStack():stack(100),min(100)
{
}
void MinStack::push(int val)
{
	if (val <= min.Top())
	{
		min.push(val);
	}
	stack.push(val);
}
void MinStack::pop()
{
	if (stack.Top() == min.Top())
	{
		min.pop();
	}
	stack.pop();
}
int MinStack::top()
{
	return stack.Top();
}
int MinStack::getMin()
{
	return min.Top();
}
