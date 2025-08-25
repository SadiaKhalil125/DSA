#ifndef POLYNOMIAL_H
#define POLYNOMIAL_H
#include<iostream>
using namespace std;
class Term
{
public:
	int exponent;
	int coefficient;
};
class Polynomial
{
	Term * termsArray;
	int capacity;
	int noOfTerms;
	bool isThisExponentAlreadyExist(int exp);
	int indexOfThisExponent(int exp);
	void reArrangePolynomialInOrder();
public:
	Polynomial(int num=0);
	~Polynomial();
	Polynomial(const Polynomial& p);
	void print();
	void reSize(int s);
	Polynomial subtractPolynomial(const Polynomial& p);
	Polynomial addPolynomial(const Polynomial & p);
	Polynomial multiply(const Polynomial& p);
	int evaluatePolynomial(int n);
};
//class Polynomial
//{
//	int* coefficients;
//	const int maxDegree=100;
//	int degree;
//public:
//	Polynomial();
//	Polynomial(int d);
//	//Polynomial(const Polynomial& p);
//	void setDegree(int degree);
//	void display();
//	int getDegree();
//	int& operator[](int degree);
//	const int& operator[](int degree)const ;
//	Polynomial add(const Polynomial& p);
//	Polynomial subtract(const Polynomial& p);
//	Polynomial multiply(const Polynomial& p);
//	int evaluatePolynomial(int num);
//};
#endif;
