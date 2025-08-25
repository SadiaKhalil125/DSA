#include "Date.h"
Date::Date():day(1),month(1),year(1100)
{
}
Date::Date(int d, int m, int y):Date()
{
	if( (d > 0 && d <= 30) && (m>0 && m<=12) && (y >= 1))
	{
		day = d;
		month = m;
		year = y;
	}
}
void Date::setDay(int d)
{
	if (d >= 1 && d <= 30)
	{
		day = d;
	}
}
void Date::setMonth(int m)
{
	if (m >= 1 && m <= 12)
	{
		month = m;
	}
}
void Date::setYear(int y)
{
	if (y > 0)
	{
		year = y;
	}
}
int Date::getDay()
{
	return day;
}
int Date::getMonth()
{
	return month;
}
int Date::getYear()
{
	return year;
}
void Date::addDays(int days)
{
	if (days < 0)
	{
		return;
	}
	int m = 1;
	while (m <= days)
	{
		if (month == 12 && day == 30)
		{
			year = year + 1;
			month = 1;
			day = 1;
		}
		else if (day < 30)
		{
			day = day + 1;
		}
		else
		{
			day = 1;
			month = month + 1;      //giving next date to the input one
		}
		m = m + 1;
	}
	//day = day + days;
	//int temp = day;
	//if ((day % 30 > 0) && (month == 12))
	//{
	//	day = day % 30;
	//	month = month + 1;
	//	if (month % 12 > 0)
	//	{
	//		month = month % 12;
	//	}
	//	year = year + (temp/30);
	//	//year = year + 1;
	//}
	//else if (day % 30 > 0)
	//{
	//	month += (day / 12);
	//	day = day % 30;
	//	//cout << day;
	//	month += (day / 30);
	//	if (month % 12 > 0)
	//	{
	//		month = month % 12;
	//	}
	//}
}
void Date::subtractDays(int days)
{
	if (days < 0)
	{
		return;
	}
	int r = day;
	day = day - days;
	int temp = day;
	if (day == 0 && month != 1)
	{
		day = 1;
		month = month - ceil(((-1*temp)/30));
	}
	else if (day <= 0)
	{
		day = (-1 * day) % 30;
		day = 30 - day;
		if (month == 1)
		{
			//year = year - month;
			month = 12 - ((-1 *temp) / 30);
			year = year - 1;
		}
		else
		{
			month = month - ((day + (-1*temp)) / 30);
		}
	}
}
void Date::displayDate()
{
	if (month == 1)
	{
		cout << "January";
	}
	else if (month == 2)
	{
		cout << "February";
	}
	else if (month == 3)
	{
		cout << "March";
	}
	else if (month == 4)
	{
		cout << "April";
	}
	else if (month == 5)
	{
		cout << "May";
	}
	else if (month == 6)
	{
		cout << "June";
	}
	else if (month == 7)
	{
		cout << "July";
	}
	else if (month == 8)
	{
		cout << "August";
	}
	else if (month == 9)
	{
		cout << "September";
	}
	else if (month == 10)
	{
		cout << "October";
	}
	else if (month == 11)
	{
		cout << "November";
	}
	else if (month == 12)
	{
		cout << "December";
	}
	cout << " " << day << ", " << year <<'\n';
}
