#include<iostream>
using namespace std;
#include"CDLL.h"
int main()
{
	CDLL<int> cdll;
	cdll.insertAtTail(1);
	cdll.insertAtTail(2);
	cdll.insertAtTail(3);
	cdll.insertAtTail(4);
	cdll.insertAtTail(6);
	cdll.rotateCircularDLL(7);
	//cout<<cdll.targetSum(8);
	//cdll.rotateCircularDLL(2);
	cdll.display();
	cout << "\n";
	//cdll.rotateCircularDLL(4);
	//cdll.display();

	return 0;
}