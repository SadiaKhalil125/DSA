#ifndef GUEST_LIST_H
#define GUEST_LIST_H
#include<iostream>
using namespace std;
class Guest
{
	string name;
	//string affiliation;
	string contactNumber;
public:
	Guest()
	{
	}
	Guest(string n, string c) :name(n), contactNumber(c) 
	{
	};
	void setName(string n)
	{
		name = n;
	}
	void setContactNumber(string c)
	{
		contactNumber = c;
	}
	string getName()
	{
		return name;
	}
	string getContactNumber()
	{
		return contactNumber;
	}
};
class GuestList
{
	static const int maxSize = 100;
	Guest* guests[maxSize];
	int priorities[maxSize];
	int rear;
public:
	GuestList();
	~GuestList();
	void enqueue(Guest* guest, int priority);
	Guest* dequeue();
	Guest* top();
	bool isEmpty()const;
	bool isFull()const;
};
GuestList::GuestList()
{
	//priorities = new int[maxSize];
	//* guests = new Guest[maxSize];
	rear = -1;
}
GuestList::~GuestList()
{
	if (guests)
	{
		/*for (int i = 0; i < rear; i++)
		{
			delete guests[i];
		}
		delete[] guests;
		delete[] priorities;*/
		rear = -1;
	}
	return;
}
void GuestList::enqueue(Guest* guest, int priority)
{
	if (isFull())
	{
		cout << "Queue is Full!";
	}
	else
	{
		rear = rear + 1;
		guests[rear] = new Guest(guest->getName(),guest->getContactNumber());
		priorities[rear] = priority;
	}
}
Guest* GuestList::dequeue()
{
	if (isEmpty())
	{
		cerr << "Queue is Empty!";
		//return new Guest("blank","blank");
		exit(0);
	}
	else
	{
		int max = 0;
		int r = 0;
		for (int i = 0; i <= rear; i++)
		{
			if (priorities[i] > max)
			{
				max = priorities[i];
				r = i;
			}
		}
		Guest* temp = new Guest(guests[r]->getName(), guests[r]->getContactNumber());
		for (int i = r; i < rear; i++)
		{
			guests[i]->setName(guests[i + 1]->getName());
			guests[i]->setContactNumber(guests[i + 1]->getContactNumber());// = guests[i + 1];
			priorities[i] = priorities[i + 1];
		}
		rear = rear - 1;
		return temp;
	}
}
Guest* GuestList::top()
{
	if (isFull())
	{
		cerr << "Queue is Full!";
		exit(0);
	}
	else
	{
		int max = 0;
		int r = 0;
		for (int i = 0; i <= rear; i++)
		{
			if (priorities[i] > max)
			{
				max = priorities[i];
				r = i;
			}
		}
		Guest* temp = new Guest(guests[r]->getName(), guests[r]->getContactNumber());
		return temp;
	}
}
bool GuestList::isEmpty()const
{
	if (rear == -1)
	{
		return true;
	}
	else
	{
		return false;
	}
}
bool GuestList::isFull()const
{
	if (rear == (maxSize - 1))
	{
		return true;
	}
	else
	{
		return false;
	}
}













#endif;
