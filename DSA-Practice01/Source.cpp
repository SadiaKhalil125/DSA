#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
using namespace std;
#include<ctime>
#include"Polynomial.h"
int main()
{
	Polynomial p(3);
	Polynomial q(3);
	p.multiply(q).print();
	//Polynomial q(2);
	//p.display();
	//p.subtract(q).display();
	//p.display();
//	Time t = { 10,15,50 };
	//Time diffTime = getTimeDifference(t);
	//cout << diffTime.hours << " " << diffTime.minutes << " " << diffTime.seconds << '\n';
	return 0;
}
//#include<iostream>
//using namespace std;
//#include"ComplexZ.h"	
//int main()
//{
//	ComplexZ z(9, 6);
//	ComplexZ s(3, 2);
//	cout<<z.calculateMagnitude(s);
//	return 0;
//}
struct Time
{
	int hours;
	int minutes;
	int seconds;
};
Time getTimeDifference(Time givenTime)
{
	Time currentTime;
	time_t t = time(0);
	tm curTime = *localtime(&t);
	currentTime.hours = 10;// curTime.tm_hour;
	currentTime.minutes = 5;// curTime.tm_min;
	currentTime.seconds = 2;// urTime.tm_sec;
	int currentTimeInSeconds = ((currentTime.hours * 3600) + (currentTime.minutes * 60) + currentTime.seconds);
	int givenTimeInSeconds = ((givenTime.hours * 3600) + (givenTime.minutes * 60) + (givenTime.seconds));
	int timeDifferenceInSeconds = currentTimeInSeconds - givenTimeInSeconds;
	Time newTime;
	newTime.hours = timeDifferenceInSeconds / 3600;
	newTime.minutes = (timeDifferenceInSeconds % 3600) / 60;
	newTime.seconds = (timeDifferenceInSeconds % 3600) - (newTime.minutes * 60);
	if (newTime.hours < 0)
	{
		newTime.hours = -1 * newTime.hours;
	}
	if (newTime.minutes < 0)
	{
		newTime.minutes = -1 * newTime.minutes;
	}
	if (newTime.seconds < 0)
	{
		newTime.seconds = -1 * newTime.seconds;
	}
	return newTime;
}