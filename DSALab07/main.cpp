#include<iostream>
using namespace std;
#include"Queue.h"
#include"Stack.h"
int givePreferenceCount(int * children,int * toys,int size)
{
    Stack stack;
    int count = 0;
    Queue<int> queue(100);
    for (int i = 0; i < size; i++)
    {
        queue.enQueue(children[i]);
    }
    for (int i = 0; i < size; i++)
    {
        int val = queue.shiftedDeQueue();
        if (val != toys[i])
        {
            count++;
            queue.enQueue(val);
        }
    }
    return count;
}
int main()
{
    int children[6] = { 1,1,1,0,0,1 };
    int toys[6] = { 1, 0, 0, 0, 1, 1 };
    cout<< givePreferenceCount(children, toys, 6);
	return 0;
}