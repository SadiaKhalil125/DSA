#include "Polynomial.h"

bool Polynomial::isThisExponentAlreadyExist(int exp)
{
	for (int i = 0; i < noOfTerms; i++)
	{
		if (termsArray[i].exponent == exp)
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
		if (termsArray[i].exponent == exp)
		{
			return i;
		}
	}
	return -1;
}
void Polynomial::reArrangePolynomialInOrder()
{
	int max = termsArray[0].exponent;
	int i = 0;
	while(i<noOfTerms)
	{
		if (termsArray[i].exponent > max)
		{
			max = termsArray[i].exponent;
		}
		i++;
	}
	int j = 0;
	Term* tempTermsArray = new Term[noOfTerms];
	while(max>=0)
	{
		if (isThisExponentAlreadyExist(max))
		{
			int m = indexOfThisExponent(max);
			tempTermsArray[j].coefficient = termsArray[m].coefficient;
			tempTermsArray[j].exponent = termsArray[m].exponent;
			j++;
		}
		max--;
	}
	delete[]termsArray;
	termsArray = tempTermsArray;
}
Polynomial::Polynomial(int num):noOfTerms(num),capacity(num)
{
	termsArray = new Term[num];
	for (int i = 0; i < num; i++)
	{
		cout << "Enter " << i << "cofficient and exponent: ";
		cin >> termsArray[i].coefficient;
		cin >> termsArray[i].exponent;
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
		termsArray[i].coefficient = p.termsArray[i].coefficient;
		termsArray[i].exponent = p.termsArray[i].exponent;
	}
}
void Polynomial::print()
{
	for (int i = 0; i < noOfTerms; i++)
	{
		if ((i == noOfTerms - 1) && (termsArray[i].exponent==0))
		{
			cout << termsArray[i].coefficient << " ";
		}
		else
		{
			cout << termsArray[i].coefficient << "x^" << termsArray[i].exponent << " ";
		}
		if ((termsArray[i + 1].coefficient >= 0 ) && (i<noOfTerms-1))
		{
			cout << "+ ";
		}
	}
	cout << '\n';
}
void Polynomial::reSize(int s)
{
	Term * tempTermsArray = new Term[s];
	if ((this == nullptr) && s>0)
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
		tempTermsArray[i].coefficient = termsArray[i].coefficient;
		tempTermsArray[i].exponent = termsArray[i].exponent;
	}
	delete[]termsArray;
	termsArray = new Term[s];
	for (int i = 0; i < n; i++)
	{
		termsArray[i].coefficient = tempTermsArray[i].coefficient;
		termsArray[i].exponent = tempTermsArray[i].exponent;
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
		if (termsArray[aPos].exponent == p.termsArray[bPos].exponent)
		{
			c.termsArray[i].coefficient = termsArray[aPos].coefficient + p.termsArray[bPos].coefficient;
			c.termsArray[i].exponent = termsArray[aPos].exponent;
			aPos++;
			bPos++;
		}
		else if (termsArray[aPos].exponent > p.termsArray[bPos].exponent)
		{
			c.termsArray[i].coefficient = termsArray[aPos].coefficient;
			c.termsArray[i].exponent = termsArray[aPos].exponent;
			aPos++;
		}
		else 
		{
			c.termsArray[i].coefficient = p.termsArray[bPos].coefficient;
			c.termsArray[i].exponent = p.termsArray[bPos].exponent;
			bPos++;
		}
		i++;
		c.noOfTerms++;
	}
	while (aPos < noOfTerms)
	{
		c.termsArray[i].coefficient = termsArray[aPos].coefficient;
		c.termsArray[i].exponent = termsArray[aPos].exponent;
		aPos++;
		c.noOfTerms++;
	}
	while (bPos < p.noOfTerms)
	{
		c.termsArray[i].coefficient = p.termsArray[bPos].coefficient;
		c.termsArray[i].exponent = p.termsArray[bPos].exponent;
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
		resultant.termsArray[i].coefficient = 0;
	}
   	for (int i = 0; i <noOfTerms; i++)
   	{
   		for (int j = 0; j <noOfTerms; j++)
   		{
			if (resultant.isThisExponentAlreadyExist(termsArray[i].exponent + p.termsArray[j].exponent))
			{
				m = resultant.indexOfThisExponent(termsArray[i].exponent + p.termsArray[j].exponent);
				resultant.termsArray[m].coefficient += (termsArray[i].coefficient * p.termsArray[j].coefficient);
				m++;
			}
			else
			{
				resultant.termsArray[k].coefficient += (termsArray[i].coefficient * p.termsArray[j].coefficient);
				resultant.termsArray[k].exponent = termsArray[i].exponent + p.termsArray[j].exponent;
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
		result += (termsArray[i].coefficient * pow(n, termsArray[i].exponent));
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
		if (termsArray[aPos].exponent == p.termsArray[bPos].exponent)
		{
			c.termsArray[i].coefficient = termsArray[aPos].coefficient - p.termsArray[bPos].coefficient;
			c.termsArray[i].exponent = termsArray[aPos].exponent;
			aPos++;
			bPos++;
		}
		else if (termsArray[aPos].exponent > p.termsArray[bPos].exponent)
		{
			c.termsArray[i].coefficient = termsArray[aPos].coefficient;
			c.termsArray[i].exponent = termsArray[aPos].exponent;
			aPos++;
		}
		else
		{
			c.termsArray[i].coefficient = p.termsArray[bPos].coefficient;
			c.termsArray[i].exponent = p.termsArray[bPos].exponent;
			bPos++;
		}
		i++;
		c.noOfTerms++;
	}
	while (aPos < noOfTerms)
	{
		c.termsArray[i].coefficient = termsArray[aPos].coefficient;
		c.termsArray[i].exponent = termsArray[aPos].exponent;
		aPos++;
		c.noOfTerms++;
	}
	while (bPos < p.noOfTerms)
	{
		c.termsArray[i].coefficient = p.termsArray[bPos].coefficient;
		c.termsArray[i].exponent = p.termsArray[bPos].exponent;
		bPos++;
		c.noOfTerms++;
	}
	return c;
}






























































//Polynomial::Polynomial():degree(0),maxDegree(10)
//{
//	coefficients = new int[maxDegree+1];
//}
//Polynomial::Polynomial(int d):Polynomial()
//{
//	degree = d;
//	for (int i = degree; i >= 0; i--)
//	{
//		cout << "Enter coefficient of " << i << "th degree: ";
//		cin >> coefficients[i];
//	}
//}
////Polynomial::Polynomial(const Polynomial& p):maxDegree(p.maxDegree)
////{
////	coefficients = new int[maxDegree + 1];
////	for (int i = maxDegree; i >= 0; i--)
////	{
////		coefficients[i] = p[i];
////	}
////}
//void Polynomial::setDegree(int d)
//{
//	degree = d;
//}
//void Polynomial::display()
//{
//	for (int i = degree ; i > 0; i--)
//	{
//		if ((coefficients[i] != 0))
//		{
//			cout << coefficients[i] << "x^" << i;
//			if (coefficients[i - 1] >= 0)
//			{
//				cout << " + ";
//			}
//		}
//	}
//	cout << coefficients[0];
//}
//int Polynomial::getDegree()
//{
//	return degree;
//}
//int& Polynomial::operator[](int degree)
//{
//	return coefficients[degree];
//}
//const int& Polynomial::operator[](int degree) const
//{
//	return coefficients[degree];
//}
//Polynomial Polynomial::add(const Polynomial& p)
//{
//	int max = 0;
//	//Polynomial resultant;
//	int r = p.degree;
//	int q = degree;// degree;
//	if (degree > p.degree)
//	{
//		Polynomial resultant;
//		resultant.setDegree(degree);// .setDegree(maxDegree);
//		max = maxDegree;
//		for (int i = degree; i >= 0; i--)
//		{
//			resultant[i] = coefficients[i];
//		}
//		for (int i = degree; i >= 0; i--)
//		{
//			if (q <= r)
//			{
//				resultant[i] = p[i] + coefficients[i];
//			}
//			q--;
//		}
//		return resultant;
//	}
//	else
//	{
//		Polynomial resultant;
//		resultant.setDegree(p.degree);// .setDegree(p.maxDegree);
//		max = p.degree;
//		for (int i = p.degree; i >= 0; i--)
//		{
//			resultant[i] = p[i];
//		}
//		for (int i = max; i >= 0; i--)
//		{
//			if (r <= q)
//			{
//				resultant[i] = p[i] + coefficients[i];
//			}
//			r--;
//		}
//		return resultant;
//	}
//}
//Polynomial Polynomial::subtract(const Polynomial& p)
//{
//	int max = 0;
//	//Polynomial resultant;
//	int r = p.degree;
//	int q = degree;// degree;
//	if (degree > p.degree)
//	{
//		Polynomial resultant;
//		resultant.setDegree(degree);// .setDegree(maxDegree);
//		max = maxDegree;
//		for (int i = degree; i >= 0; i--)
//		{
//			resultant[i] = coefficients[i];
//		}
//		for (int i = degree; i >= 0; i--)
//		{
//			if (q <= r)
//			{
//				resultant[i] = p[i] - coefficients[i];
//			}
//			q--;
//		}
//		return resultant;
//	}
//	else
//	{
//		Polynomial resultant;
//		resultant.setDegree(p.degree);// .setDegree(p.maxDegree);
//		max = p.degree;
//		for (int i = p.degree; i >= 0; i--)
//		{
//			resultant[i] = p[i];
//		}
//		for (int i = max; i >= 0; i--)
//		{
//			if (r <= q)
//			{
//				resultant[i] = p[i] - coefficients[i];
//			}
//			r--;
//		}
//		return resultant;
//	}
//}
//Polynomial Polynomial::multiply(const Polynomial& p)
//{
//	Polynomial resultant;
//	resultant.setDegree(maxDegree * p.maxDegree);
//	for (int i = (maxDegree * p.maxDegree); i >= 0; i--)
//	{
//		resultant[i] = 0;
//	}
//	for (int i = maxDegree; i >= 0; i--)
//	{
//		for (int j = p.maxDegree; j >= 0; j--)
//		{
//			resultant[i + j] += (coefficients[i] * p[j]);
//		}
//	}
//	return resultant;
//}
//int Polynomial::evaluatePolynomial(int num)
//{
//	int result = 0;
//	for (int i = 0; i <= degree; i++)
//	{
//		result += (coefficients[i] * (pow(num, i)));
//	}
//	return result;
//}


