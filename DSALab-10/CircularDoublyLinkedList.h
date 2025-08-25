#ifndef CIRCULAR_DOUBLY_LINKED_LIST
#define CIRCULAR_DOUBLY_LINKED_LIST
#include <iostream>
using namespace std;
class Node 
{
public:
    int data;
    Node* next;
    Node* prev;
    Node(int d) {
        data = d;
        next = nullptr;
        prev = nullptr;
    }
};
class CircularDoublyLinkedList {
private:
    Node* tail;
    Node* getMiddleNode()
    {
        Node* slow = tail->next;
        Node* fast = tail->next->next;
        while (fast != tail->next && fast->next != tail->next)
        {
            fast = fast->next->next;
            slow = slow->next;
        }
        return slow;
    }
public:
    void addToMiddle(int data)
    {
        if (tail == nullptr)
        {
            tail = new Node(data);
            tail->prev = tail;
            tail->next = tail;
        }
        else
        {
            Node* mid = getMiddleNode();
            Node* temp = mid->next;
            mid->next = new Node(data);
            mid->next->prev = mid;
            mid->next->next = temp;
            temp->prev = mid->next;
        }
    }
    CircularDoublyLinkedList()
    {
        tail = nullptr;
    }
    void addToHead(int data)
    {
        Node* newNode = new Node(data);
        if (tail == nullptr)
        {
            tail = newNode;
            tail->next = newNode;
            tail->prev = newNode;
        }
        else
        {
            newNode->next = tail->next;
            newNode->prev = tail;
            tail->next->prev = newNode;
            tail->next = newNode;
        }
    }
    void addToTail(int data)
    {
        Node* newNode = new Node(data);
        if (tail == nullptr) 
        {
            tail = newNode;
            tail->next = newNode;
            tail->prev = newNode;
        }
        else
        {
            newNode->next = tail->next;
            newNode->prev = tail;
            tail->next->prev = newNode;
            tail->next = newNode;
            tail = newNode;
        }
    }
    void deleteFromHead() 
    {
        if (tail == nullptr) 
        {
            cout << "List is empty\n";
        }
        else
        {
            if (tail->next == tail) 
            {
                delete tail;
                tail = nullptr;
            }
            else {
                Node* temp = tail->next;
                tail->next = temp->next;
                temp->next->prev = tail;
                delete temp;
            }
        }
    }
    void deleteFromTail() 
    {
        if (tail == nullptr)
        {
            cout << "List is empty\n";
        }
        else 
        {
            if (tail->next == tail) 
            {
                delete tail;
                tail = nullptr;
            }
            else 
            {
                Node* temp = tail->prev;
                temp->next = tail->next;
                tail->next->prev = temp;
                delete tail;
                tail = temp;
            }
        }
    }
    void deleteFromMiddle()
    {
        if (tail == nullptr)
        {
            cout << "List is empty!";
        }
        else
        {
            if (tail->next == tail)
            {
                delete tail;
                tail = nullptr;
                return;
            }
            Node* mid = getMiddleNode();
            mid->next->prev = mid->prev;
            mid->prev->next = mid->next;
            delete mid;
        }
    }
    void display() 
    {
        if (tail == nullptr)
        {
            cout << "List is empty\n";
        }
        else 
        {
            Node* current = tail->next;
            do 
            {
                cout << current->data << " ";
                current = current->next;
            } while (current != tail->next);
            cout << endl;
        }
    }
};
#endif;
