#ifndef POLYNOMIAL_H
#define POLYNOMIAL_H
#include<iostream>
using namespace std;
class Term
{
	int exponent;
	int coefficient;
public:
	int getExponent()
	{
		return exponent;
	}
	int getCoefficient()
	{
		return coefficient;
	}
	void setExponent(int e)
	{
		exponent = e;
	}
	void setCoefficient(int c)
	{
		coefficient = c;
	}
};
class Polynomial
{
	Term* termsArray;
	int capacity;
	int noOfTerms;
	bool isThisExponentAlreadyExist(int exp);
	int indexOfThisExponent(int exp);
	void reArrangePolynomialInOrder();
public:
	Polynomial(int num = 0);
	~Polynomial();
	Polynomial(const Polynomial& p);
	void print();
	void reSize(int s);
	Polynomial subtractPolynomial(const Polynomial& p);
	Polynomial addPolynomial(const Polynomial& p);
	Polynomial multiply(const Polynomial& p);
	int evaluatePolynomial(int n);
};
#endif;