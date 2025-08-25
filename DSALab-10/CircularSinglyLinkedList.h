//#ifndef CIRCULAR_LINKED_LIST_H
//#define CIRCULAR_LINKED_LIST_H
//#include <iostream>
//using namespace std;
//class Node 
//{
//public:
//    int data;
//    Node* next;
//    Node(int d)
//    {
//        data = d;
//        next = nullptr;
//    }
//};
//
//class CircularSinglyLinkedList 
//{
//private:
//    Node* tail;
//public:
//    CircularSinglyLinkedList() 
//    {
//        tail = nullptr;
//    }
//    void addToHead(int d) 
//    {
//        Node* newNode = new Node(d);
//        if (tail == nullptr) {
//            tail = newNode;
//            tail->next = tail;
//        }
//        else 
//        {
//            newNode->next = tail->next;
//            tail->next = newNode;
//        }
//    }
//    void addToTail(int d) 
//    {
//        Node* newNode = new Node(d);
//        if (tail == nullptr) 
//        {
//            tail = newNode;
//            tail->next = tail;
//        }
//        else 
//        {
//            newNode->next = tail->next;
//            tail->next = newNode;
//            tail = newNode;
//        }
//    }
//    void deleteFromHead()
//    {
//        if (tail == nullptr) 
//        {
//            cout << "List is empty\n";
//        }
//        else 
//        {
//            if (tail->next == tail)
//            {
//                delete tail;
//                tail = nullptr;
//            }
//            else 
//            {
//                Node* temp = tail->next;
//                tail->next = temp->next;
//                delete temp;
//            }
//        }
//    }
//    void deleteFromTail() 
//    {
//        if (tail == nullptr) 
//        {
//            cout << "List is empty\n";
//        }
//        else 
//        {
//            if (tail->next == tail) 
//            {
//                delete tail;
//                tail = nullptr;
//            }
//            else 
//            {
//                Node* current = tail->next;
//                while (current->next != tail)
//                {
//                    current = current->next;
//                }
//                current->next = tail->next;
//                delete tail;
//                tail = current;
//            }
//        }
//    }
//    void display() 
//    {
//        if (tail == nullptr) 
//        {
//            cout << "List is empty\n";
//        }
//        else 
//        {
//            Node* current = tail->next;
//            do 
//            {
//                cout << current->data << " ";
//                current = current->next;
//            } 
//            while (current != tail->next);
//            cout << endl;
//        }
//    }
//};
////
////int main() {
////    CircularSinglyLinkedList list;
////
////    // Adding nodes to the head
////    list.addToHead(1);
////    list.addToHead(2);
////    list.addToHead(3);
////
////    // Displaying the list
////    list.display();
////
////    // Adding nodes to the tail
////    list.addToTail(4);
////    list.addToTail(5);
////
////    // Displaying the list
////    list.display();
////
////    // Deleting from head
////    list.deleteFromHead();
////
////    // Displaying the list
////    list.display();
////
////    // Deleting from tail
////    list.deleteFromTail();
////
////    // Displaying the list
////    list.display();
////
////    return 0;
////}
//#endif;
//
