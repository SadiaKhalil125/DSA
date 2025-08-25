#include<iostream>
using namespace std;
#include"CircularSinglyLinkedList.h"
#include"CircularDoublyLinkedList.h"
int main()
{
        CircularDoublyLinkedList list;

    // Adding nodes to the head
    list.addToHead(4);
    list.addToHead(5);
   // list.addToHead(3);

    // Displaying the list
  //  list.display();

    // Adding nodes to the tail
    list.addToTail(2);
    list.addToTail(1);
  //  list.addToTail(0);
    list.addToMiddle(3);
    list.deleteFromMiddle();
    // Displaying the list
    list.display();

    // Deleting from head
    //list.deleteFromHead();

    //// Displaying the list
    //list.display();

    //// Deleting from tail
    //list.deleteFromTail();

    // Displaying the list
   // list.display();
    //CircularSinglyLinkedList list;

    //// Adding nodes to the head
    //list.addToHead(1);
    //list.addToHead(2);
    //list.addToHead(3);

    //// Displaying the list
    //list.display();

    //// Adding nodes to the tail
    //list.addToTail(4);
    //list.addToTail(5);

    //// Displaying the list
    //list.display();

    //// Deleting from head
    //list.deleteFromHead();

    //// Displaying the list
    //list.display();

    //// Deleting from tail
    //list.deleteFromTail();

    //// Displaying the list
    //list.display();
    return 0;
}