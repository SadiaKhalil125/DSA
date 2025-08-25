#ifndef COMPLEX_H
#define COMPLEX_H
#include<iostream>
using namespace std;
class Complex
{
	double real;
	double imaginary;
public:
	Complex();
	Complex(double a, double b);
	~Complex();
	void display();
	void setReal(double r);
	void setImaginary(double i);
	double getReal()const;
	double getImaginary()const;
	Complex add(const Complex & z);
	Complex subtract(const Complex & z);
	Complex multiply(const Complex & z);
	Complex divide(const Complex & z);
	Complex cojugate();
};
#endif;