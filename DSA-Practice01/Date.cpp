#include"Date.h"
#include<iostream>
using namespace std;
const int Date::daysInMonth[13] = { 0,31,28,31,30,31,30,31,31,30,31,30,31};
Date::operator String ()
{
	cout << "Date type caster to string!";
	String h;
	return h;
}
bool Date::isLeapYear()const
{
	if (year % 100 != 0 && year % 4 == 0 || year % 400 == 0)
	{
		return true;
	}
	else
	{
		return false;
	}
}
bool Date::isLeapYear(int y)
{
	if (y % 100 != 0 && y % 4 == 0 || y % 400 == 0)
	{
		return true;
	}
	else
	{
		return false;
	}
}
Date::Date()
{
	//cout << 'h';
	day = 25;
	month = 12;
	year = 2012;
}
Date::Date(int d, int m, int y):Date()
{
	setDate(d, m, y);
}
void Date::setDate(int d,int m,int y)
{
	int dayLimit = daysInMonth[m];
	if (isLeapYear()  && m == 2)
	{
		dayLimit = 29;
	}
	if ((d >= 1 && d <= 31 && d <= dayLimit) && (m >= 1 && m <= 12) && (y >= 1500 && y <= 3000))
	{
		day = d;
		month = m;
		year = y;
	}
}
void Date::setDay(int d)
{
	int dayLimit = daysInMonth[month];
	if (isLeapYear() && month == 2)
	{
		dayLimit = 29;
	}
	if (d<=dayLimit)
	{
		day = d;
	}
}
void Date::setMonth(int m)
{
	int dayLimit = daysInMonth[m];
	if (isLeapYear() && m == 2)
	{
		dayLimit = 29;
	}
	if (m >= 1 && m <= 12 && day<=dayLimit)
	{
		month = m;
	}
}
void Date::setYear(int y)
{
	int dayLimit = daysInMonth[month];
	if (isLeapYear() && month == 2)
	{
		dayLimit = 29;
	}
	if (isLeapYear() && !isLeapYear(y) && month == 2 && day == dayLimit)
	{
		return;
	}
	else if (y >= 1500 && y <= 3000 && day<=dayLimit)
	{
		year = y;
	}
}
int Date::getDay()const
{
	return day;
}
int Date::getMonth()const
{
	return month;
}
int Date::getYear()const
{
	return year;
}
void Date::incDay(int i)
{
	int m = 1;
	int dayLimit;
	while (m <= i)
	{
		dayLimit = daysInMonth[month];
		if (isLeapYear() && month == 2)
		{
			dayLimit = 29;
		}
		if (month == 12 && day == dayLimit)
		{
			year = year + 1;
			month = 1;
			day = 1;
		}
		else if (day < dayLimit)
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
}
void Date::incMonth(int i)
{
	//month = month + i;
	int dayLimit;
	dayLimit = daysInMonth[month];
	if (isLeapYear() && month == 2)
	{
		dayLimit = 29;
	}
	if (month + i == 12 && day <= dayLimit)
	{
		month = month + i;
	}
	else if (month + i > 12)
	{
		if (year + ((month + i) / 12) <= 3000)
		{
			year = year + ((month + i) / 12);
			month = (month + i) % 12;
		}
	}
	else
	{
		month = month + i;      //giving next date to the input one
	}
	if (day > dayLimit)
	{
		day = day - dayLimit;
	}
}
void Date::incYear(int i)
{
	int dayLimit = daysInMonth[month];
	/*if (isLeapYear() && month == 2)
	{
		dayLimit = 29;
	}*/
	if (isLeapYear() && day == dayLimit + 1 && month == 2 && year + i <= 3000)
	{
		day = 1;
		year += i;
		month = month + 1;
	}
	else if(!isLeapYear() && month == 2 && day<=dayLimit && year+i<=3000)
	{
		day = day + 1;
		year += 1;
	}
	else if (year + i > 3000)
	{
		return;
	}
	else
	{
		year += i;
	}
}
void Date::printFormat1()const
{
	cout << month << "/" << day << "/" << year;
}
void Date::printFormat2()const
{
	switch (month)
	{
	case 1:
		cout << "January";
		break;
	case 2:
		cout << "February";
		break;
	case 3:
		cout << "March";
		break;
	case 4:
		cout << "April";
		break;
	case 5:
		cout << "May";
		break;
	case 6:
		cout << "June";
		break;
	case 7:
		cout << "July";
		break;
	case 8:
		cout << "August";
		break;
	case 9:
		cout << "September";
		break;
	case 10:
		cout << "October";
		break;
	case 11:
		cout << "Novemeber";
		break;
	case 12:
		cout << "December";
		break;
	}
	cout << " " << day << "," << year;
}
void Date::printFormat3()const
{
	cout << day << "-";
	switch (month)
	{
	case 1:
		cout << "Jan";
		break;
	case 2:
		cout << "Feb";
		break;
	case 3:
		cout << "Mar";
		break;
	case 4:
		cout << "Apr";
		break;
	case 5:
		cout << "May";
		break;
	case 6:
		cout << "Jun";
		break;
	case 7:
		cout << "Jul";
		break;
	case 8:
		cout << "Aug";
		break;
	case 9:
		cout << "Sep";
		break;
	case 10:
		cout << "Oct";
		break;
	case 11:
		cout << "Nov";
		break;
	case 12:
		cout << "Dec";
		break;
	}
	cout << "-" << year;
}
String Date::getDateInFormat1()const 
{
	String sign("/");
	String day1;
	day1.setNumber(day);
	String month1;
	month1.setNumber(month);
	String year1;
	year1.setNumber(year);
	String date("");
	date.reSize(11);
	date.concatEqual(day1);
	date.concatEqual(sign);
	date.concatEqual(month1);
    date.concatEqual(sign);
	date.concatEqual(year1);
	return date;
	
}
void Date::stringCpy(char* dest, const char* src)const
{
	int i = 0;
	while (src[i] != '\0')
	{
		dest[i] = src[i];
		i += 1;
	}
	dest[i] = '\0';
}
String Date::getDateInFormat2()const
{
	String date("");
	date.reSize(19);
	String month1("");
	month1.reSize(11);
	if (month == 1)
	{
		stringCpy(&month1.at(0), "January ");
	}
	else if (month == 2)
	{
		stringCpy(&month1.at(0), "February ");
	}
	else if (month == 3)
	{
		stringCpy(&month1.at(0), "March ");
	}
	else if (month == 4)
	{
		stringCpy(&month1.at(0), "April ");
	}
	else if (month == 5)
	{
		stringCpy(&month1.at(0), "May ");
	}
	else if (month == 6)
	{
		stringCpy(&month1.at(0), "June ");
	}
	else if (month == 7)
	{
		stringCpy(&month1.at(0), "July ");
	}
	else if (month == 8)
	{
		stringCpy(&month1.at(0), "August ");
	}
	else if (month == 9)
	{
		stringCpy(&month1.at(0), "September ");
	}
	else if (month == 10)
	{
		stringCpy(&month1.at(0), "October ");
	}
	else if (month == 11)
	{
		stringCpy(&month1.at(0), "November ");
	}
	else
	{
		stringCpy(&month1.at(0), "December ");
	}
	date.concatEqual(month1);
	String day1;
	day1.setNumber(day);
	date.concatEqual(day1);
	String sign(", ");
	date.concatEqual(sign);
	String year1;
	year1.setNumber(year);
	date.concatEqual(year1);
	return date;
}
String Date::getDateInFormat3()const
{
	String date("");
	date.reSize(12);
	String day1;
	day1.setNumber(day);
	date.concatEqual(day1);
	String sign("-");
	date.concatEqual(sign);
	String month1("");
	month1.reSize(11);
	if (month == 1)
	{
		stringCpy(&month1.at(0), "Jan");
	}
	else if (month == 2)
	{
		stringCpy(&month1.at(0), "Feb");
	}
	else if (month == 3)
	{
		stringCpy(&month1.at(0), "Mar");
	}
	else if (month == 4)
	{
		stringCpy(&month1.at(0), "Apr");
	}
	else if (month == 5)
	{
		stringCpy(&month1.at(0), "May");
	}
	else if (month == 6)
	{
		stringCpy(&month1.at(0), "Jun");
	}
	else if (month == 7)
	{
		stringCpy(&month1.at(0), "Jul");
	}
	else if (month == 8)
	{
		stringCpy(&month1.at(0), "Aug");
	}
	else if (month == 9)
	{
		stringCpy(&month1.at(0), "Sep");
	}
	else if (month == 10)
	{
		stringCpy(&month1.at(0), "Oct");
	}
	else if (month == 11)
	{
		stringCpy(&month1.at(0), "Nov");
	}
	else
	{
		stringCpy(&month1.at(0), "Dec");
	}
	date.concatEqual(month1);
	date.concatEqual("-");
	String year1;
	year1.setNumber(year);
	date.concatEqual(year1);
	return date;
}