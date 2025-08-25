#include"String.h"
#include<iostream>
using namespace std;
//int a = 1;
//void String::operator = (const Date& d)
//{
//	cout << "String assignment that receives date!";
//}
void String::operator = (const String&ref)
{
	//cout << "hsd";
	if (!ref.data)
	{
		return;
	}
	this->~String();
	size = ref.size;
	data = new char[size];
	stringCopy(data, ref.data);
}
//String::String(const Date& d)
//{
//	data = new char[1];
//	size = 1;
//	cout << "String constructor that receives date";
//}
String::String()
{	
	data = nullptr;
	size = 0;
}
String::String(const char* str) :String()
{
	int len = getLengthh(str);
	if (len == 0)
	{
		return;
	} 
	size = getLengthh(str) + 1;
	data = new char[size];
	stringCopy(data, str);
}
String::String(const String & ref) :String()
{
	if (!ref.data)
	{
		return;
	}
	size = ref.size;
	data = new char[size];
	stringCopy(data, ref.data);
}
String::String(const char c)
{
	if (c == '\0')
	{
		data = new char[1];
		data[0] = c;
		size = 1;
	}
	else
	{
		data = new char[2];
		data[0] = c;
		data[1] = '\0';
		size = 2;
	}
}
String::~String()
{
	if (!data)
		return;
	delete[] data;
	data = nullptr;
	size = 0;
}
const char& String::at(const int index) const
{
	if (index >= 0 && index < size)
	{
		return data[index];
	}
	exit(0);
}
char& String::at(const int index)
{
	if (index >= 0 && index < size)
	{
		return data[index];
	}
	exit(0);
}
bool String::isEmpty() const
{
	if (data == nullptr || data[0] == '\0')
	{
		return true;
	}
	else
	{
		return false;
	}
}
void String::input()
{
	char c = '*';
	int i = 0;
	//cout << "Enter your string:";
	if (data == nullptr)
	{
		data = new char[1];
		data[0] = '\0';
		size = 1;
	}
	while (c != '\n')
	{
		cin.get(c);
		if (i >= size - 1)
		{
			reSize(size * 2);
		}
		data[i] = c;
		i++;
	}
	data[i] = '\0';
}
int String::getSize() const
{
	return size;
}
void String::display() const
{
	if (data)
	{
		cout << data;
	}
}
int String::findCopy(String subStr, int start)
{
	if (isEmpty())
	{
		return 0;
	}
	if (subStr.isEmpty())
	{
		return 0;
	}
	int length1 = getLengthh(data);
	int i = start;
	int count = 0;
	int j = 0;
	int y = 0;
	int countCpy = 0;
	int length = subStr.getSize() - 1;
	int w = start;
	while (data[i] != '\0')
	{
		if (data[i] == subStr.at(j))
		{
			count = count + 1;
			countCpy = count;
			j = j + 1;
			start = i;
		}
		else
		{
			count = 0;
			j = 0;
		}
		if (j == 0 && count == 0 && countCpy != 0)
		{
			i = i - 1;
		}
		if (count == length)
		{
			j = 0;
			y = y + 1;
			count = 0;
			countCpy = 0;
			w = w + 1;
			//i = i - (length - 1);
		}
		i = i + 1;
	}
	return y;
}
int String::find(String subStr, int start) const
{
	if (isEmpty())
	{
		return -1;
	}
	if (subStr.isEmpty())
	{
		return -1;
	}
	int length1 = getLength();
	int i = start;
	int count = 0;
	int j = 0;
	int y = 0;
	int countCpy = 0;
	int length = subStr.getSize() - 1;
	int w = start;
	while (data[i] != '\0')
	{
		if (data[i] == subStr.at(j))
		{
			count = count + 1;
			countCpy = count;
			j = j + 1;
			//start = i;
		}
		else
		{
			count = 0;
			j = 0;
		}
		if (j == 0 && count == 0 && countCpy != 0)
		{
			i = i - 1 ;
			countCpy = 0;
		}
		if (count == length)
		{
			j = 0;
			y = y + 1;
			count = 0;
			countCpy = 0;
			w = w + 1;
			i = i - (length-1);
			w = i;
			return w;
		}
		i = i + 1;
	}
	//cout << y;
	if (y == 0)
	{
		return -1;
	}
	return w;
}
int String::compare(String s2)const
{
	int i = 0;
	if (isEmpty() && s2.isEmpty())
	{
		return 0;
	}
	else if (isEmpty() && !s2.isEmpty())
	{
		return -1;
	}
	else if (!isEmpty() && s2.isEmpty())
	{
		return 1;
	}
	else
	{
		while (data[i] != '\0' && s2.at(i) != '\0')
		{
			if (data[i] < s2.at(i))
			{
				return -1;
			}
			else if (data[i] > s2.at(i))
			{
				return 1;
			}
			i = i + 1;
		}
		if (data[i] == '\0' && s2.at(i) == '\0')
		{
			return 0;
		}
		else if (data[i] == '\0')
		{
			return -1;
		}
		else
		{
			return 1;
		}
	}
}
void String::shrink()
{
	if (isEmpty())
	{
		reSize(0);
		return;
	}
	int length = getLength();
	reSize(length+1);
}
void String::remove(int index,int count)
{
	int indexx = index;
	if (isEmpty())
	{
		return;
	}
	if (index > getLength())
	{
		return;
	}
	int countCpy = count;
	if (count > getLength())
	{
		countCpy = getLength();
	}
	int length = getLength();
	int i = index + countCpy;
	while (data[indexx] != '\0')
	{
		data[indexx] = data[i];
		i += 1;
		indexx += 1;
	}
	data[indexx] = '\0';
	//size = (length + 1) - count;
}
void String::reSize(int s)
{
	if (s <= 0)
	{
		this->~String();
		return;
	}
	//int newSize = s > size ? s : size;
	char* temp = new char[s];
	int newSize = s > size ? size : s;
	int i = 0;
	for (i = 0; i < newSize-1; i++)
	{
		temp[i] = data[i];
	}
	temp[i] = '\0';
	this->~String();
	data = temp;
	size = s;
}
int String::getLength() const
{
	if (isEmpty())
	{
		return 0;
	}
	else
	{
		int i = 0;
		int length = 0;
		while (data[i] != '\0')
		{
			length += 1;
			i += 1;
		}
		return length;
	}
}
void String :: makeUpper()
{
	if (isEmpty())
	{
		return;
	}
	int i = 0;
	while (data[i] != '\0')
	{
		if (isItSmallLetter(data[i]))
		{
			data[i] = data[i] - 32;
		}
		i += 1;
	}
}
void String::makeLower()
{
	if (isEmpty())
	{
		return;
	}
	int i = 0;
	while (data[i] != '\0')
	{
		if (isItCapitalLetter(data[i]))
		{
			data[i] = data[i] + 32;
		}
		i += 1;
	}
}
void String::trimLeft()
{
	if (isEmpty())
	{
		return;
	}
	int length = 0;
	int i = 0;
	while (data[length] == ' ' || data[length] == '\n' || data[length] == '\t')
	{
		length = length + 1;
	}
	stringCopy(&data[0], &data[length]);
}
void String::trimRight()
{
	if (isEmpty())
	{
		return;
	}
	int length = getLength() - 1;
	while (length>=0 && data[length] == ' ' || data[length]=='\n'|| data[length]=='\t')
	{
		length = length - 1;
	}
	data[length+1] = '\0';
}
void String::trim()
{
	if (!isEmpty())
	{
		trimLeft();
		trimRight();
	}
	return;
}
void String::reverse()
{
	if (!isEmpty())
	{
		char* temp = new char[size + 2];
		stringCopy(temp, data);
		int i = 0;
		int length = getLength() - 1;
		while (temp[i] != '\0')
		{
			data[length] = temp[i];
			length = length - 1;
			i = i + 1;
		}
	}
}
bool String::isItCapitalLetter(char c) const
{
	if ((int)c >= 65 && (int)c <= 90)
	{
		return true;
	}
	else
	{
		return false;
	}
}
bool String:: isItSmallLetter(char c) const 
{
	if ((int)c >= 97 && (int)c <= 122)
	{
		return true;
	}
	else
	{
		return false;
	}
}
int String::getLengthh(const char* str)
{
	int i = 0;
	int length = 0;
	while (str[i] != '\0')
	{
		length += 1;
		i += 1;
	}
	return length;
}
void String::stringCopy(char* dest, const char* src)const
{
	int i = 0;
	while (src[i] != '\0')
	{
		dest[i] = src[i];
		i += 1;
	}
	dest[i] = '\0';
}
void String::insert(int index,String subStr)
{
	if (data == nullptr && !subStr.isEmpty() && index == 0)
	{
		data = new char[subStr.getSize()];
		data[size] = '\0';
		size = subStr.getSize();
	}
	/*else if (data == nullptr && !subStr.isEmpty() && index!=0)
	{
		return;
	}*/
	else if (index > getLength() - 1)
	{
		return;
	}
	int length = getLength();
	int newsize = length + subStr.getLength() + 1;
	reSize(newsize);
	int j = length - 1;
	int i = length;
	for (int i = length + subStr.getLength() - 1; i >= index + subStr.getLength(); i = i - 1)
	{
		data[i] = data[j];
		j = j - 1;
	}
	int t = i;
	int k = 0;
	for (int i = index; i < index + subStr.getLength(); i = i + 1)
	{
		data[i] = subStr.at(k);
		k = k + 1;
	}
	data[t + subStr.getLength()] = '\0';
}
int getLength(const char* str)
{
	int length = 0;
	int i = 0;
	while (str[i] != '\0')
	{
		length += 1;
		i += 1;
	}
	return length;
}
int String::getIndexesofSubstring(String newSubStr,int indexx)
{
	int length1 = getLength();
	int i = indexx;
	int count = 0;
	int j = 0;
	int r = 0;
	int y = 0;
	int countCpy = 0;
	int index = 0;
	int length = newSubStr.getLength();
	while (at(i) != '\0')
	{
		if (at(i) == newSubStr.at(j))
		{
			count = count + 1;
			countCpy = count;
			j = j + 1;
		}
		else
		{
			count = 0;
			j = 0;
		}
		if (j == 0 && count == 0 && countCpy != 0)
		{
			i = i - 1;
		}
		if (count == newSubStr.getLength())
		{
			index = i - newSubStr.getLength() + 1;
			j = 0;
			y = y + 1;
			count = 0;
			countCpy = 0;
		}
		if (y <= 1)
		{
			r = index;
		}
		i = i + 1;
	}
	return r;
}
bool String::areAlphabets() const
{
	int i = 0;
	//char c;
	//cout << ( data[i] >= '97');
	//cout << data[0];
	bool check = true;
	while (data[i] != '\0' || !check )
	{
		//c = data[i];
		if ((data[i] >= 'a' && data[i] <= 'z') || (data[i] >= 'A' && data[i] <= 'Z'))
		{
			check = true;
			return true;
		}
		i++;
	}
	return false;
}
int String::toInteger() const
{
	if (isEmpty())
	{
		return 0;
	}
	if (areAlphabets())
	{
		return -1;
	}
	int i = 0;
	if (at(i) == '-')
	{
		i = i + 1;
	}
	int num = 0;
	while (at(i) != '\0')
	{
		num = num + (at(i) - '0');
		num = num* 10;
		i = i + 1;
	}
	num = num / 10;
	if (at(0) == '-')
	{
		num = num * -1;
	}
	return num;
}
String String::concat(String s2)const
{
	if (size == 0 && s2.size == 0)
	{
		String newString;
		return newString;
	}
	else if (s2.size == 0)
	{
		//exit(0);
		String newString;
		newString.size = size;
		newString.data = new char[newString.size];
		//newString.reSize(size);
		//cout << newString.getSize();
		stringCopy(newString.data, data);
		return newString;
	}
	else if (size == 0)
	{
		String newString;
		newString.size = s2.size;
		newString.data = new char[s2.size];
		//newString.reSize(s2.size);
		stringCopy(newString.data, s2.data);
		return newString;
	}
	else 
	{
		String newString;
		newString.size = size + s2.getSize();
		newString.data = new char[newString.size];
		//newString.reSize(size + s2.getSize());
		int length = getLength();
		int i = 0;
		stringCopy(newString.data, data);
		int j = length;
		stringCopy(&newString.at(j), s2.data);
		return newString;
	}
}
String String::right(const int count)
{
	int length = getLength() - (count);
	String newString;
	if (!isEmpty())
	{
		newString.reSize(count + 1);
		int i = 0;
		stringCopy(newString.data, &data[length]);
		reSize(length+1);
	}
	return newString;
}
String String::left(const int count)
{
	String newString;
	if (isEmpty())
		return newString;
	newString.reSize(count + 1);
	int i = 0;
	while (i < count)
	{
		newString.data[i] = at(i);
		i++;
	}
	newString.data[i] = '\0';
	reSize(count + 1);
	return newString;
}
int* String:: getIndexesofSubstringsInAString(String newSubStr)
{
	int length1 = getLength();
	int* indexx = new int[length1*2];
	int i = 0;
	int count = 0;
	int j = 0;
	int y = 0;
	int countCpy = 0;
	int length = newSubStr.getLength();
	int index = 0;
	while (at(i) != '\0')
	{
		if (at(i) == newSubStr.at(j))
		{
			count = count + 1;
			countCpy = count;
			j = j + 1;
			index = i;
		}
		else
		{
			count = 0;
			j = 0;
		}
		if (j == 0 && count == 0 && countCpy != 0)
		{
			i = i - 1;
		}
		if (count == newSubStr.getLength())
		{
			indexx[y] = i - newSubStr.getLength() + 1;
			j = 0;
			y = y + 1;
			count = 0;
			countCpy = 0;
			i = i - (length - 1);
		}
		i = i + 1;
	}
	return indexx;
}
int String:: replace(String old,String newSubStr)
{
	int occurences = findCopy(old);
	int lengthh = old.getLength();
	int indexx;
	int y = occurences;
	//cout << y << '\n';
	int diff = lengthh - newSubStr.getLength();
	if (diff < 0)
	{
		diff = diff * -1;
	}
	if ((getLength() - lengthh) + newSubStr.getLength() >= size-1)
	{
		reSize(size + (diff*y) + 1);
	}
	int o = 0;
	int length = newSubStr.getLength();
	int l = 0;
	for (int i = 1; i <= y; i = i + 1)
	{
		indexx = (getIndexesofSubstring(old, l));
		//cout << indexx;
		if (diff == 0)
		{
			diff = 1;
		}
		l = indexx + diff + length + 1;
		insert(indexx, newSubStr);
		//cout << data << '\n';
	}
	int i = 0;
	l = 0;
	o = 0;
	int m;
	for (int i = 1; i <= y; i++)
	{
		m = getIndexesofSubstring(old, l);
		//cout << m;
		remove(m, lengthh);
		//cout << data << '\n';
		o = o + 1;
		l = m + lengthh - 1;
	}
	return occurences;
}
float String::toFloat()const
{
	float num = 0;
	if (!data)
	{
		return 0;
	}
	if (areAlphabets())
	{
		return -1;
	}
	else
	{
		int k = 0;
		int i = 0;
		while (data[i] != '.' && data[i]!='\0')
		{
			i++;
		}
		if (i == getLength())
		{
			return toInteger();
		}
		int length = getLength();
		int count = length - i;
		int divisor = 1;
		while (count >= 1)
		{
			divisor = divisor * 10;
			count--;
		}
		i = 0;
		if (data[0] == '-')
		{
			k++;
		}
		while (data[i] != '\0')
		{
			if (data[i] == '.')
			{
				i++;
			}
			else
			{
				num = num + (data[i] - '0');
				num = num * 10;
				i++;
			}
		}
		num = num / divisor;
		if (data[0] == '-')
		{
			num = num * -1;
		}
	}
	return num;
}
void String::concatEqual(String s2)
{
	if (size == 0 && s2.size == 0)
	{
		return;
	}
	else if (s2.size == 0)
	{
		return;
	}
	else if (size == 0)
	{
		size = s2.size;
		data = new char[s2.size];
		//newString.reSize(s2.size);
		stringCopy(data, s2.data);
	}
	else
	{
		reSize(size + s2.getSize());
		int length = getLength();
		int j = length;
		stringCopy(&data[j], s2.data);
	}
}
void String::setNumber(const long long int num)
{
	long long int numCopy = num;
	int length = 0;
	int divisor = 1;
	while (numCopy != 0)
	{
		if (numCopy < 0)
		{
			numCopy = numCopy * -1;
		}
		numCopy = numCopy / 10;
		length++;
		divisor *= 10;
	}
	//cout << length;
	divisor /= 10;
	numCopy = num;
	size = length + 1;
	data = new char[size+1];
	int i = 0;
	int r = 0;
	if (num < 0)
	{
		numCopy = numCopy * -1;
		data[i] = '-';
		i++;
	}
	while (length >= 1)
	{
		r = numCopy / divisor;
		data[i] = r + '0';
		numCopy = numCopy % divisor;
		divisor = divisor / 10;
		length--;
		i++;
	}
	data[i] = '\0';
}
int String:: giveNumberOfAlphabet(char c)
{
	int num = 0;
	if (c == 'a'|| c == 'A')
		num = 1;
	else if (c == 'b' || c == 'B')
		num = 2;
	else if (c == 'c' || c == 'C')
		num = 3;
	else if (c == 'd' || c == 'D')
		num = 4;
	else if (c == 'e' || c == 'E')
		num = 5;
	else if (c == 'f' || c == 'F')
		num = 6;
	else if (c == 'g' || c == 'G')
		num = 7;
	else if (c == 'h' || c == 'H')
		num = 8;
	else if (c == 'i' || c == 'I')
		num = 9;
	else if (c == 'j' || c == 'J')
		num = 10;
	else if (c == 'k' || c == 'K')
		num = 11;
	else if (c == 'l' || c == 'L')
		num = 12;
	else if (c == 'm' || c == 'M')
		num = 13;
	else if (c == 'n' || c == 'N')
		num = 14;
	else if (c == 'o' || c == 'O')
		num = 15;
	else if (c == 'p' || c == 'P')
		num = 16;
	else if (c == 'q' || c == 'Q')
		num = 17;
	else if (c == 'r' || c == 'R')
		num = 18;
	else if (c == 's' || c == 'S')
		num = 19;
	else if (c == 't' || c == 'T')
		num = 20;
	else if (c == 'u' || c == 'U')
		num = 21;
	else if (c == 'v' || c == 'V')
		num = 22;
	else if (c == 'w' || c == 'W')
		num = 23;
	else if (c == 'x' || c == 'X')
		num = 24;
	else if (c == 'y' || c == 'Y')
		num = 25;
	else if (c == 'z' || c == 'Z')
		num = 26;
	return num;
}
void String::changeToNewCharSet(String cs)
{
	if (cs.isEmpty() || isEmpty())
		return;
	int i = 0;
	int length = 1;
	int index = 0;
	while (length <= getLength())
	{
		if (isItCapitalLetter(data[i]) || isItSmallLetter(data[i]))
		{
			index = giveNumberOfAlphabet(data[i]);
			data[i] = cs.data[index-1];
		}
		length++;
		i++;
	}
}
String String::tokenize(String token)
{
	if (token.isEmpty() || isEmpty())
	{
		exit(0);
	}
	String newString;
	newString.reSize(size + 1);
	int numOfTokens = token.getLength();
	char* tokenArr = new char[numOfTokens + 1];
	int i = 0;
	while (i < numOfTokens)
	{
		tokenArr[i] = token.data[i];
		i++;
	}
	tokenArr[i] = '\0';
	i = 0;
	bool isItDelimiter = false;
	while (!isItDelimiter && data[i]!='\0')
	{
		int j = 0;
		while (!isItDelimiter && j<numOfTokens)
		{
			if (data[i] == token.data[j])
			{
				isItDelimiter = true;
			}
			j++;
		}
		if (isItDelimiter)
		{
			stringCopy(data, &data[i + 1]);
			size = size - (i+1);
			newString.data[i] = '\0';
		}
		else
		{
			newString.data[i] = data[i];
			data[i] = '\0';
		}
		i++;
	}
	newString.data[i] = '\0';
	return newString;
}
void String::reverseWords()
{
	if (isEmpty())
	{
		return;
	}
	int i = 0;
	String revWords;
	revWords.data = new char[size];
	revWords.size = size;
	int j = 0;
	int k = 0;
	stringCopy(revWords.data, data);
	while (data[i] != '\0')
	{
		while (isItCapitalLetter(data[j]) || isItSmallLetter(data[j]))
		{
			j++;
		}
		int r = j;
		j--;
		int y = j;
		while (k<=j)
		{
			revWords.data[k] = data[y];
			k++;
			y--;
		}
		revWords.data[k] = data[r];
		if (data[r] == '\0')
		{
			r = r - 1;
		}
		i = r + 1;
		j = r + 1;
		k++;
	}
	stringCopy(data, revWords.data);
}











