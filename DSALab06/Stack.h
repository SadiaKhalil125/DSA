#ifndef STACK_H
#define STACK_H
#include<iostream>
using namespace std;
template <typename T>
class Stack
{
	T * stack;
	int capacity;
	int top;
public:
	Stack();
	Stack(int c);
	~Stack();
	bool isFull();
	bool isEmpty();
	T Top();
	T pop();
	void push(T element);
};
#endif;
template<typename T>
Stack<T>::Stack()
{
	stack = nullptr;
	capacity = 0;
	top = -1;
}
template<typename T>
Stack<T>::Stack(int c)
{
	if (capacity < 0)
	{
		cerr << "Capacity should be > 0";
		return;
	}
	stack = new T[c];
	top = -1;
	capacity = c;
}
template<typename T>
Stack<T>::~Stack()
{
	if (stack)
	{
		delete[]stack;
		stack = nullptr;
		capacity = 0;
		top = -1;
	}
	return;
}
template<typename T>
bool Stack<T>::isFull()
{
	return top == capacity-1;
}
template<typename T>
bool Stack<T>::isEmpty()
{
	return (top == -1);
}
template<typename T>
T Stack<T>::Top()
{
	if (isEmpty())
	{
		return -1;
	}
	return stack[top];
}
template<typename T>
T Stack<T>::pop()
{
	if (isEmpty())
	{
		return -1;
	}
	T item = stack[top];
	top--;
	return item;
}
template<typename T>
void Stack<T>::push(T element)
{
	if (isFull())
	{
		cout << "Stack Full\n";
		return;
	}
	top++;
	stack[top] = element;
}

