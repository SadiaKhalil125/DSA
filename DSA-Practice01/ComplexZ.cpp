#include "ComplexZ.h"
ComplexZ::ComplexZ(int a, int b):x(a),y(b)
{
}
void ComplexZ::displayZ()
{
	cout << x;
	if (y >= 0)
	{
		cout << "+";
	}
	cout << y << "i" << '\n';
}
int ComplexZ::getX()
{
	return x;
}
int ComplexZ::getY()
{
	return y;
}
ComplexZ ComplexZ::add(ComplexZ z)
{
	int a = x + z.getX();
	int b = y + z.getY();
	ComplexZ temporary(a, b);
	return temporary;
}
ComplexZ ComplexZ::subtract(ComplexZ z)
{
	int a = x - z.getX();
	int b = y - z.getY();
	ComplexZ temporary(a, b);
	return temporary;
}
ComplexZ ComplexZ::multiply(ComplexZ z)
{
	int a = ((x * z.getX()) - (y * z.getY()));
	int b = ((x * z.getY()) + (y * z.getX()));
	ComplexZ temporary(a, b);
	return temporary;
}
ComplexZ ComplexZ::divide(ComplexZ z)
{
	int a = ((x * z.getX()) + (y * z.getY())) / (((z.getX()) * (z.getX())) + ((z.getY()) * (z.getY())));
	int b = ((x * z.getY()) - (y * z.getX())) / (((z.getX()) * (z.getX())) + ((z.getY()) * (z.getY())));
	ComplexZ temporary(a, b);
	return temporary;
}
ComplexZ ComplexZ::cojugate(ComplexZ z)
{
	int a = (z.getX()) / (((z.getX()) * (z.getX())) + ((z.getY()) * (z.getY())));
	int b = (z.getY()) / (((z.getX()) * (z.getX())) + ((z.getY()) * (z.getY())));
	ComplexZ temporary(a, b);
	return temporary;
}
double ComplexZ::calculateMagnitude(ComplexZ z)
{
	return sqrt((((z.getX()) * (z.getX())) + ((z.getY()) * (z.getY()))));
}

