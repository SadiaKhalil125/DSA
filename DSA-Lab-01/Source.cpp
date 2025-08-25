#include<iostream>
using namespace std;
#include"Complex.h"
#include"Animal.h"
#include"Date.h"
int main()
{
	Date d(20, 12, 2024);
	//d.addDays(40);
	d.subtractDays(20);
	d.displayDate();
	//cout << d.getDay() << "-" << d.getMonth() << "-" << d.getYear();
	/*Animal* c = new Cat();
	c->makeSound();
	Animal* m = new Mouse();
	m->makeSound();
	Animal* d = new Dog();
	d->makeSound();*/
	/*Complex z(2, 3);
	Complex y(1, -2);
	z.add(y).display();
	z.subtract(y).display();
	z.multiply(y).display();
	z.divide(y).display();*/
	return 0;
}