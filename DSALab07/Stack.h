#ifndef STACK
#define STACK
#include"Queue.h"
class Stack
{
    Queue<int> q1;
public:
    Stack():q1(100)
    {
    }
    void push(int val)
    {
        int n = q1.Rear();
        q1.enQueue(val);
        for (int i = 0; i < n; i++) 
        {
            q1.enQueue(q1.Front());
            q1.shiftedDeQueue();
        }
    }
    int pop() 
    {
        if (!q1.isEmpty())
        {
            int frontElement = q1.Front();
            q1.shiftedDeQueue();
            return frontElement;
        }
        else {
            cout << "Stack is empty" << endl;
            return -1;
        }
    }
    int top() 
    {
        if (!q1.isEmpty())
        {
            return q1.Front();
        }
        else 
        {
            cout << "Stack is empty" << endl;
            return -1;
        }
    }
    bool isEmpty() 
    {
        return q1.isEmpty();
    }
};
#endif;