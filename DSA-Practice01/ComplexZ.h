#ifndef COMPLEX_Z_H
#define COMPLEX_Z_H
#include<iostream>
using namespace std;
class ComplexZ
{
	int x;
	int y;
public:
	ComplexZ(int a, int b);
	void displayZ();
	int getX();
	int getY();
	ComplexZ add(ComplexZ z);
	ComplexZ subtract(ComplexZ z);
	ComplexZ multiply(ComplexZ z);
	ComplexZ divide(ComplexZ z);
	ComplexZ cojugate(ComplexZ z);
	double calculateMagnitude(ComplexZ z);
};
#endif;