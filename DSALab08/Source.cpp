#include <iostream>
using namespace std;
#include"guestList.h"
#include"priorityQueue.h"
int* merge(int arr1[], int arr2[], int m, int n)
{
    int* res = new int[m + n];
    PriorityQueue pq;
    for (int i = 0; i < m; i++)
    {
        Element e(arr1[i], arr1[i]);
        pq.enqueue(e);
    }
    for (int i = 0; i < n; i++)
    {
        Element e(arr2[i], arr2[i]);
        pq.enqueue(e);
    }
    for (int i = 0; i < m + n; i++)
    {
        res[i] = pq.dequeue().value;
    }
    return res;
}
int main()
{
    int a[3] = { 1,2,3 };
    int b[3] = { 2,4,7 };
    int* c = merge(a, b, 3, 3);
    for (int i = 0; i < 6; i++)
    {
        cout << c[i] << " ";
    }
 /*   Element e1(1, 1);
    Element e2(2, 2);
    PriorityQueue pq;
    pq.enqueue(e1);
    pq.enqueue(e2);
    cout << pq.dequeue().value <<" ";
    cout<<pq.dequeue().value;*/

    //Guest guest1("Ali","71881" );
    //Guest guest2("Ahmed", "11661");
    //Guest guest3("Hannia", "18199");
    //Guest guest4("Laiba", "181881");
    //Guest guest5("Ayesha", "19999");
    //GuestList list;
    //list.enqueue(&guest1, 4);
    //list.enqueue(&guest2, 2);
    //list.enqueue(&guest3, 5);
    //list.enqueue(&guest4, 3);
    //list.enqueue(&guest5, 4);
    //Guest* going = list.dequeue();
    //cout << going->getName() << " " << going->getContactNumber();
    //cout << "\n";
    //Guest* going1 = list.dequeue();
    //cout << going1->getName() << " " << going1->getContactNumber();
}
//#include"priorityQueue.h"
//struct item
//{
//    int value;
//    int priority;
//};
//item pr[100000];
//int Size = -1;
//void enqueue(int value, int priority)
//{
//    Size++;
//    pr[Size].value = value;
//    pr[Size].priority = priority;
//}
//int peek()
//{
//    int highestPriority = INT_MIN;
//    int ind = -1;
//    for (int i = 0; i <= Size; i++)
//    {
//        if (highestPriority == pr[i].priority && ind > -1 && pr[ind].value < pr[i].value)
//        {
//            highestPriority = pr[i].priority;
//            ind = i;
//        }
//        else if (highestPriority < pr[i].priority)
//        {
//            highestPriority = pr[i].priority;
//            ind = i;
//        }
//    }
//    return ind;
//}
//void dequeue()
//{
//    int ind = peek();
//    for (int i = ind; i < Size; i++) {
//
//        pr[i] = pr[i + 1];
//
//    }
//    Size--;
//}
// C++ program for the above approach

//// Function to find kth smallest array element
//void kthSmallest(vector<int>& v, int N, int K)
//{
//    // Implement Max Heap using
//    // a Priority Queue
//    priority_queue<int> heap1;
//
//    for (int i = 0; i < N; ++i) {
//
//        // Insert elements into
//        // the priority queue
//        heap1.push(v[i]);
//
//        // If size of the priority
//        // queue exceeds k
//        if (heap1.size() > K) {
//            heap1.pop();
//        }
//    }
//
//    // Print the k-th smallest element
//    cout << heap1.top() << endl;
//}
//
//// Driver code
//int main()
//{
//    // Given array
//    vector<int> vec = { 5, 20, 10, 7, 1 };
//
//    // Size of array
//    int N = vec.size();
//
//    // Given K
//    int K = 2;
//
//    // Function Call
//    kthSmallest(vec, N, K % (N + 1));
//
//    return 0;
//}

// The main function to begin the execution
//int main()
//{
//    enqueue(10, 2);
//    enqueue(14, 4);
//    enqueue(16, 4);
//    enqueue(12, 3);
//    int ind = peek();
//    cout << pr[ind].value << endl;
//    dequeue();
//    ind = peek();
//    cout << pr[ind].value << endl;
//    dequeue();
//    ind = peek();
//    cout << pr[ind].value << endl;
//    return 0;
//}