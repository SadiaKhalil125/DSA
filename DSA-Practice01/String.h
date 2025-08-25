#ifndef STRING_H
#define STRING_H
class String
{
private:
	char* data;
	int size;
	int giveNumberOfAlphabet(char c);
	void stringCopy(char* dest, const char* str)const;
	int getLengthh(const char* str);
	bool isItSmallLetter(char c) const;
	bool areAlphabets() const;
	int getIndexesofSubstring(String newSubStr,int indexx = 0);
	int* getIndexesofSubstringsInAString(String newSubStr);
	bool isItCapitalLetter(char c) const;
	int findCopy(String subStr, int start=0);
	int getSize() const;
public:
	~String();
	/*String(const Date& d);*/
	//void operator = (const Date& d);
	void operator = (const String & ref);
	String();
	String(const String &);
	//String(String&&);
	String(const char c);
	String(const char*);
	void input();
	const char& at(const int index) const;
	char& at(int index);
	bool isEmpty() const;
	int getLength() const;
	void display() const;
	int find(String  subStr, int start = 0) const;
	void insert(int index,String subStr);
	void remove(int index, int count = 1);
	int replace(String old,String newSubStr);
	void trimLeft();
	void trimRight();
	void trim();
	void makeUpper();
	void makeLower();
	void reverse();
	void reSize(int);
	void shrink();
	int compare(String)const ;
	int toInteger() const ;
	String concat(String)const;
	void setNumber(const long long int num);
	String left(const int count);
	String right(const int count);
	float toFloat() const;
	void concatEqual(String);
	void changeToNewCharSet(String cs);
	String tokenize(String);
	void reverseWords();
	//void stringCopy(char* dest, const char* str)const;
};
#endif
