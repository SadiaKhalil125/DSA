#ifndef QUEUE_H
#define QUEUE_H
#include<iostream>
using namespace std;
template <typename T>
class Queue
{
	T* queue;
	int size;
	int front;
	int rear;
public:
	Queue(int s)
	{
		queue = new T[s];
		front = -1;
		rear = -1;
		size = s;
	}
	bool isFull()
	{
		if (rear == size - 1)
		{
			return true;
		}
		else
		{
			return false;
		}
	}
	bool isEmpty()
	{
		if ((rear == front) && (rear == -1))
		{
			return true;
		}
		else
		{
			return false;
		}
	}
	void enQueue(T val)
	{
		if (isFull())
		{
			cout << "Queue is Full!\n";
			return;
		}
		rear = rear + 1;
		queue[rear] = val;
		if (front == -1)
		{
			front = 0;
		}
	}
	//T getDeQueue()
	//{
	//	if (isEmpty())
	//	{
	//		return -1;
	//	}
	//	else
	//	{
	//		return queue[front];
	//	}
	//}
	T deQueue()
	{
		if (isEmpty())
		{
			cout << "Queue is Empty()\n";
			exit(0);
		}
		else
		{
			T element = queue[front];
			if (front == rear)
			{
				front = -1;
				rear = -1;
			}
		
			else
			{
				front += 1;
			}
			return element	;
		}
	}
	void display()
	{
		if (isEmpty())
		{
			return;
		}
		for (int i = front; i <= rear; i++)
		{
			cout << queue[i];
			if (i != rear)
			{
				cout << ",";
			}
		}
	}
	T shiftedDeQueue()
	{
		if (isEmpty())
		{
			cout << "Queue is Empty\n";
			exit(0);
		}
		else
		{
			T element = queue[front];
			if (front == rear)
			{
				front = -1;
				rear = -1;
			}
			else
			{
				for (int i = 0; i < rear; i++)
				{
					queue[i] = queue[i + 1];
				}
				rear -= 1;
			}
			return element;
		}
	}
	T Front()
	{
		return queue[front];
	}
	T Rear()
	{
		return queue[rear];
	}
	int getSize()
	{
		return size;
	}
	~Queue()
	{
		if (!queue)
		{
			return;
		}
		rear = -1;
		front = -1;
		delete[]queue;
		queue = nullptr;
		size = 0;
	}
};

































#endif;
