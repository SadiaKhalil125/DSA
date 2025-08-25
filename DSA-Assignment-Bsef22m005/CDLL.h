#ifndef C_D_L_L
#define C_D_L_L
#include<iostream>
using namespace std;
template <typename T>
class Node
{
public:
	T data;
	Node<T>* next;
	Node<T>* prev;

	Node()
	{
		next = nullptr;
		prev = nullptr;
	}
	Node(T val)
	{
		data = val;
		next = nullptr;
		prev = nullptr;
	}
	Node(T val, Node<T>* n,Node<T>* p)
	{
		data = val;
		next = n;
		prev = p;
	}
};
template <typename T>
class CDLL
{
private:
	Node<T>* head;
public:
	CDLL()
	{
		head = nullptr;
	}
	CDLL(const CDLL<T>& ref)
	{
		if (ref.head == nullptr)
		{
			return;
		}
		else
		{
			Node<T>* temp = ref.head;
			head = new Node<T>(temp->data);
			Node <T>* savedHead = head;
			temp = temp->next;
			while (temp != ref.head)
			{
				head->next = new Node<T>(temp->data);
				head->next->prev = head;
				head = head->next;
				temp = temp->next;
			}
			head->next = savedHead;
			savedHead->prev = head;
			head = savedHead;
		}
	}
	void insertAtHead(T val)
	{
		if (head == nullptr)
		{
			head = new Node<T>(val);
			head->next = head;
			head->prev = head;
		}
		else
		{
			Node<T>* temp = new Node<T>(val,head,head->prev);
			head->prev->next = temp;
			head->prev = temp;
			head = head->prev;
		}
	}
	void insertAtTail(T val)
	{
		if (head == nullptr)
		{
			head = new Node<T>(val);
			head->next = head;
			head->prev = head;
		}
		else
		{
			Node <T>* temp = new Node<T>(val,head,head->prev);
			head->prev = temp;
			temp->prev->next = temp;
		}
	}
	void insertAfter(T key,T val)
	{
		if (head == nullptr)
		{
			return;
		}
		else
		{
			Node<T>* temp = head;
			do
			{
				if (temp->data == key)
				{
					Node<T>* temp1 = new Node<T>(val,temp->next,temp);
					temp->next->prev = temp1;
					temp->next = temp1;
					return;
				}
				temp = temp->next;
			} 
			while (temp != head);
		}
	}
	void insertBefore(T key, T val)
	{
		if (head == nullptr)
		{
			return;
		}
		else
		{
			Node<T>* temp = head;
			do
			{
				if (temp->data == key)
				{
					Node<T>* temp1 = new Node<T>(val,temp,temp->prev);
					temp->prev = temp1;
					temp->prev->prev->next = temp1;
					if (temp == head)
					{
						head = temp1;
					}
					return;
				}
				temp = temp->next;
			} 
			while (temp != head);
		}
	}
	void removeAtHead()
	{
		if (head == nullptr)
		{
			return;
		}
		if (head == head->next)
		{
			delete head;
			head = nullptr;
		}
		else
		{
			Node<T>* temp = head->next;
			head->next->prev = head->prev;
			head->prev->next = head->next;
			delete head;
			head = temp;
		}
	}
	void removeAtTail()
	{
		if (head == nullptr)
		{
			return;
		}
		if (head == head->next)
		{
			delete head;
			head = nullptr;
		}
		else
		{
			Node<T>* temp = head->prev;
			head->prev->prev->next = head;
			head->prev = head->prev->prev;
			delete temp;
		}
	}
	void removeAfter(T key)
	{
		if (head == nullptr)
		{
			return;
		}
		Node<T>* temp = head;
		do
		{
			if (temp->data == key)
			{
				Node<T>* temp1 = temp->next;
				if (temp1 == head)
					return;
				temp->next = temp1->next;
				temp1->next->prev = temp;
				delete temp1;
				return;
			}
			temp = temp->next;
		} 
		while (temp != head);
	}
	void removeBefore(T key)
	{
		if (head == nullptr)
		{
			return;
		}
		Node<T>* temp = head;
		do
		{
			if (temp->data == key)
			{
				if (temp == head)
				{
					return;
				}
				Node<T>* temp1 = temp->prev;
				temp->prev = temp->prev->prev;
				temp1->prev->next = temp;
				if (temp1 == head)
				{
					head = temp;
				}
				delete temp1;
				return;
			}
			temp = temp->next;
		}
		while (temp != head);
	}
	void remove(T key)
	{
		if (head == nullptr)
		{
			return;
		}
		Node<T>* temp = head;
		do
		{
			if (temp->data == key)
			{
				if (temp == head)
				{
					removeAtHead();
					return;
				}
				else if (temp->next == head)
				{
					removeAtTail();
					return;
				}
				else
				{
					temp->prev->next = temp->next;
					temp->next->prev = temp->prev;
					delete temp;
					return;
				}
			}
			temp = temp->next;
		} while (temp != head);
	}
	void display()
	{
		if (head == nullptr)
		{
			return;
		}
		Node <T>* temp = head;
		cout <<"prev: " <<temp->prev->data <<" ; " << "data: "<< temp->data << " ; "<<"next: "<<temp->next->data<<'\n';
		temp = temp->next;
		while (temp != head)
		{
			cout << "prev: " <<temp->prev->data << " ; " << "data: " << temp->data << " ; " << "next: " << temp->next->data << '\n';
			temp = temp->next;
		}
	}
	~CDLL()
	{
		if (head == nullptr)
		{
			return;
		}
		Node<T>* temp = head;
		Node<T>* nextToTemp = head->next;
		while (nextToTemp != head)
		{
			delete temp;
			temp = nextToTemp;
			nextToTemp = nextToTemp->next;
		}
		delete temp;
	}
	void rotateCircularDLL(int times)
	{
		if (head == nullptr)
		{
			return;
		}
		Node<T>* temp = head;
		int len = 1;
		temp = temp->next;
		while (temp != head)
		{
			temp = temp->next;
			len = len + 1;
		}
		times = times % len;
		int i = 0;
		while (i < times)
		{
			head = head->prev;
			i = i + 1;
		}
		//display();
	}
	bool targetSum(int target)
	{
		if (head == nullptr)
		{
			return false;
		}
		if (head->next == head)
		{
			return false;
		}
		Node<T>* tempHead = head;
		Node<T>* tempTail = head->prev;
		while (tempHead != tempTail)
		{
			if ((tempHead->data + tempTail->data) == target)
			{
				//cout << tempHead->data << "+" << tempTail->data << "=" <<target<<'\n';
				return true;
			}
			else if ((tempHead->data + tempTail->data) < target)
			{
				tempHead = tempHead->next;
			}
			else
			{
				tempTail = tempTail->prev;
			}
		}
		return false;
	}

};
#endif;



















