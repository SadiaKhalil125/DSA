#include "Complex.h"
Complex::Complex():real(0),imaginary(0)
{
}
Complex::Complex(double a, double b):real(a),imaginary(b)
{
}
Complex::~Complex()
{
	real = 0;
	imaginary = 0;
}
void Complex::display()
{
	cout << real;
	if (imaginary >= 0)
	{
		cout << " + ";
	}
	cout << imaginary << "i" << '\n';
}
void Complex::setReal(double r)
{
	real = r;
}
void Complex::setImaginary(double i)
{
	imaginary = i;
}
double Complex::getReal()const
{
	return real;
}
double Complex::getImaginary()const
{
	return imaginary;
}
Complex Complex::add(const Complex & z)
{
	double a = real + z.getReal();
	double b = imaginary + z.getImaginary();
	Complex temporary(a, b);
	return temporary;
}
Complex Complex::subtract(const Complex & z)
{
	double a = real - z.getReal();
	double b = imaginary - z.getImaginary();
	Complex temporary(a, b);
	return temporary;
}
Complex Complex::multiply(const Complex & z)
{
	double a = ((real * z.getReal()) - (imaginary * z.getImaginary()));
	double b = ((real * z.getImaginary()) + (imaginary * z.getReal()));
	Complex temporary(a, b);
	return temporary;
}
Complex Complex::divide(const Complex & z)
{
	double a = ((real* z.getReal()) + (imaginary * z.getImaginary())) / (((z.getReal()) * (z.getReal())) + ((z.getImaginary()) * (z.getImaginary())));
	double b = ((real * z.getImaginary()) - (imaginary * z.getReal())) / (((z.getReal()) * (z.getReal())) + ((z.getImaginary()) * (z.getImaginary())));
	Complex temporary(a, b);
	return temporary;
}
Complex Complex::cojugate()
{
	double b = -1 * imaginary;
	Complex temporary(real, b);
	return temporary;
}

