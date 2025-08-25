#ifndef PRIORITY_QUEUE
#define PRIORITY_QUEUE
#include <iostream>
using namespace std;

// Queue maximum capacity
#define CAPACITY 8
struct Element
{
    int value;
    int priority;

    Element() : value(-1), priority(-1) {}
    Element(int v, int p) : value(v), priority(p) {}
};
class PriorityQueue
{
private:
    Element queue[CAPACITY];
    int rear;
public:
    PriorityQueue() : rear(-1) {}
    void enqueue(Element element);
    Element dequeue();
    Element peek();
    void display(string msg);
    bool isEmpty();
    bool isFull();
};
void PriorityQueue::enqueue(Element element) 
{
    if (isFull()) 
    {
        return;
    }
    if (isEmpty()) 
    {
        queue[0] = element;
    }
    else
    {
        int pos = rear;
        for (; element.priority >= queue[pos].priority && pos >= 0; pos--) 
        {
            queue[pos + 1] = queue[pos]; 
        }
        queue[pos + 1] = element;
    }
    rear++;
}
Element PriorityQueue::dequeue() 
{
    if (isEmpty()) 
    {
        throw runtime_error("Queue is Empty");
    }
    Element element = queue[rear];
    rear--;
    return element;
}
Element PriorityQueue::peek() 
{
    if (isEmpty())
    {
        cerr << "Error!";
        exit(0);
      //  return 11111111;// throw runtime_error("Queue is Empty");
    }
    return queue[rear];
}
void PriorityQueue::display(string msg)
{
    cout << msg << endl;
    if (isEmpty()) {
        return;
    }
    for (int i = 0; i < rear; i++) {
        cout << queue[i].value << " (" << queue[i].priority << ")" << endl;
    }
    cout << queue[rear].value << " (" << queue[rear].priority << ") <-- rear" << endl;
}
bool PriorityQueue::isEmpty() 
{
    if (rear == -1) {
        return true;
    }
    return false;
}
bool PriorityQueue::isFull() 
{
    if (rear == (CAPACITY - 1))
    {
        return true;
    }
    return false;
}
#endif;