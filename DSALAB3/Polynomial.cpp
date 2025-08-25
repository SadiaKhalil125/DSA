#include "Polynomial.h"

bool Polynomial::isThisExponentAlreadyExist(int exp)
{
	for (int i = 0; i < noOfTerms; i++)
	{
		if (termsArray[i].getExponent() == exp)
		{
			return true;
		}
	}
	return false;
}
int Polynomial::indexOfThisExponent(int exp)
{
	for (int i = 0; i < noOfTerms; i++)
	{
		if (termsArray[i].getExponent() == exp)
		{
			return i;
		}
	}
	return -1;
}
void Polynomial::reArrangePolynomialInOrder()
{
	int max = termsArray[0].getExponent();
	int i = 0;
	while (i < noOfTerms)
	{
		if (termsArray[i].getExponent() > max)
		{
			max = termsArray[i].getExponent();
		}
		i++;
	}
	int j = 0;
	Term* tempTermsArray = new Term[noOfTerms];
	while (max >= 0)
	{
		if (isThisExponentAlreadyExist(max))
		{
			int m = indexOfThisExponent(max);
			tempTermsArray[j].setCoefficient(termsArray[m].getCoefficient());
			tempTermsArray[j].setExponent(termsArray[m].getExponent());
			j++;
		}
		max--;
	}
	delete[]termsArray;
	termsArray = tempTermsArray;
}
Polynomial::Polynomial(int num) :noOfTerms(num), capacity(num)
{
	termsArray = new Term[num];
	int exp=0,coff=0;
	for (int i = 0; i < num; i++)
	{
		cout << "Enter " << i << "cofficient and exponent: ";
		cin >> coff; 
		termsArray[i].setCoefficient(coff);
		cin >> exp;
		termsArray[i].setExponent(exp);
	}
}
Polynomial::~Polynomial()
{
	if (!termsArray)
	{
		return;
	}
	else
	{
		termsArray = nullptr;
		capacity = 0;
		noOfTerms = 0;
	}
}
Polynomial::Polynomial(const Polynomial& p)
{
	if (this == &p)
	{
		return;
	}
	termsArray = new Term[p.noOfTerms];
	noOfTerms = p.noOfTerms;
	capacity = p.capacity;
	for (int i = 0; i < noOfTerms; i++)
	{
		termsArray[i].setCoefficient( p.termsArray[i].getCoefficient());
		termsArray[i].setExponent(p.termsArray[i].getExponent());
	}
}
void Polynomial::print()
{
	for (int i = 0; i < noOfTerms; i++)
	{
		if ((i == noOfTerms - 1) && (termsArray[i].getExponent() == 0))
		{
			cout << termsArray[i].getCoefficient() << " ";
		}
		else
		{
			cout << termsArray[i].getCoefficient() << "x^" << termsArray[i].getExponent() << " ";
		}
		if ((termsArray[i + 1].getCoefficient() >= 0) && (i < noOfTerms - 1))
		{
			cout << "+ ";
		}
	}
	cout << '\n';
}
void Polynomial::reSize(int s)
{
	Term* tempTermsArray = new Term[s];
	if ((this == nullptr) && s > 0)
	{
		termsArray = new Term[s];
		noOfTerms = 0;
		capacity = s;
		return;
	}
	int n;
	if (capacity < s)
	{
		n = noOfTerms;
	}
	else
	{
		n = s;
		noOfTerms = noOfTerms - (capacity - s);
	}
	for (int i = 0; i < n; i++)
	{
		tempTermsArray[i].setCoefficient(termsArray[i].getCoefficient());
		tempTermsArray[i].setExponent(termsArray[i].getExponent());
	}
	delete[]termsArray;
	termsArray = new Term[s];
	for (int i = 0; i < n; i++)
	{
		termsArray[i].setCoefficient(tempTermsArray[i].getCoefficient());
		termsArray[i].setExponent(tempTermsArray[i].getExponent());
	}
	capacity = s;
	delete[]tempTermsArray;
}
Polynomial Polynomial::addPolynomial(const Polynomial& p)
{
	Polynomial c;
	c.reSize(noOfTerms + p.noOfTerms);
	int aPos = 0; int bPos = 0; int i = 0;
	while ((aPos < noOfTerms) && (bPos < p.noOfTerms))
	{
		if (termsArray[aPos].getExponent() == p.termsArray[bPos].getExponent())
		{
			c.termsArray[i].setCoefficient(termsArray[aPos].getCoefficient() + p.termsArray[bPos].getCoefficient());
			c.termsArray[i].setExponent( termsArray[aPos].getExponent());
			aPos++;
			bPos++;
		}
		else if (termsArray[aPos].getExponent() > p.termsArray[bPos].getExponent())
		{
			c.termsArray[i].setCoefficient(termsArray[aPos].getCoefficient());
			c.termsArray[i].setExponent(termsArray[aPos].getExponent());
			aPos++;
		}
		else
		{
			c.termsArray[i].setCoefficient(p.termsArray[bPos].getCoefficient());
			c.termsArray[i].setExponent(p.termsArray[bPos].getExponent());
			bPos++;
		}
		i++;
		c.noOfTerms++;
	}
	while (aPos < noOfTerms)
	{
		c.termsArray[i].setCoefficient(termsArray[aPos].getCoefficient());
		c.termsArray[i].setExponent(termsArray[aPos].getExponent());
		aPos++;
		c.noOfTerms++;
	}
	while (bPos < p.noOfTerms)
	{

		c.termsArray[i].setCoefficient(p.termsArray[bPos].getCoefficient());
		c.termsArray[i].setExponent(p.termsArray[bPos].getExponent());
		bPos++;
		c.noOfTerms++;
	}
	return c;
}
Polynomial Polynomial::multiply(const Polynomial& p)
{
	Polynomial resultant;
	resultant.reSize(noOfTerms * p.noOfTerms);
	int k = 0; int m = 0;
	for (int i = 0; i < (noOfTerms * p.noOfTerms); i++)
	{
		resultant.termsArray[i].setCoefficient(0);
	}
	for (int i = 0; i < noOfTerms; i++)
	{
		for (int j = 0; j < noOfTerms; j++)
		{
			if (resultant.isThisExponentAlreadyExist(termsArray[i].getExponent() + p.termsArray[j].getExponent()))
			{
				m = resultant.indexOfThisExponent(termsArray[i].getExponent() + p.termsArray[j].getExponent());
				resultant.termsArray[m].setCoefficient (resultant.termsArray[m].getCoefficient()+termsArray[i].getCoefficient() * p.termsArray[j].getCoefficient());
				m++;
			}
			else
			{
				resultant.termsArray[k].setCoefficient(resultant.termsArray[k].getCoefficient() + termsArray[i].getCoefficient() * p.termsArray[j].getCoefficient());
				resultant.termsArray[k].setExponent(termsArray[i].getExponent() + p.termsArray[j].getExponent());
				k++;
				resultant.noOfTerms++;
			}
		}
	}
	resultant.reArrangePolynomialInOrder();
	return resultant;
}
int Polynomial::evaluatePolynomial(int n)
{
	int result = 0;
	for (int i = 0; i < noOfTerms; i++)
	{
		result += (termsArray[i].getCoefficient() * pow(n, termsArray[i].getExponent()));
	}
	return result;
}
Polynomial Polynomial::subtractPolynomial(const Polynomial& p)
{
	Polynomial c;
	c.reSize(noOfTerms + p.noOfTerms);
	int aPos = 0; int bPos = 0; int i = 0;
	while ((aPos < noOfTerms) && (bPos < p.noOfTerms))
	{
		if (termsArray[aPos].getExponent() == p.termsArray[bPos].getExponent())
		{
			c.termsArray[i].setCoefficient(termsArray[aPos].getCoefficient() - p.termsArray[bPos].getCoefficient());
			c.termsArray[i].setExponent(termsArray[aPos].getExponent());
			aPos++;
			bPos++;
		}
		else if (termsArray[aPos].getExponent() > p.termsArray[bPos].getExponent())
		{
			c.termsArray[i].setCoefficient(termsArray[aPos].getCoefficient());
			c.termsArray[i].setExponent(termsArray[aPos].getExponent());
			aPos++;
		}
		else
		{
			c.termsArray[i].setCoefficient(p.termsArray[bPos].getCoefficient());
			c.termsArray[i].setExponent(p.termsArray[bPos].getExponent());
			bPos++;
		}
		i++;
		c.noOfTerms++;
	}
	while (aPos < noOfTerms)
	{
		c.termsArray[i].setCoefficient(termsArray[aPos].getCoefficient());
		c.termsArray[i].setExponent(termsArray[aPos].getExponent());
		aPos++;
		c.noOfTerms++;
	}
	while (bPos < p.noOfTerms)
	{

		c.termsArray[i].setCoefficient(p.termsArray[bPos].getCoefficient());
		c.termsArray[i].setExponent(p.termsArray[bPos].getExponent());
		bPos++;
		c.noOfTerms++;
	}
	return c;
}























