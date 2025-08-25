#include<iostream>
using namespace std;
//#include"MinStack.h"
#include"Stack.h"
#include<string>

int givePrecedence(char a)
{
	if (a == '^')
	{
		return 3;
	}
	else if ((a == '/') || (a == '*'))
	{
		return 2;
	}
	else if ((a == '+') || (a == '-'))
	{
		return 1;
	}
	else 
	{
		return -1;
	}
}
string convertToPreFix(string t)
{
	string s;
	for(int i = t.length()-1;i>=0;i--)
	{
		if (t[i] == '(')
		{
			s+=')';
		}
		else if (t[i] == ')')
		{
			s+='(';
		}
		else
		{
			s += t[i];
		}
	}
	string temp;// = new char[sizeof(s) + 1];
	int i = 0;
	Stack<char> stack(sizeof(s));
	while (s[i] != '\0')
	{
		if (((s[i] >= 'A') && (s[i] <= 'Z')) || ((s[i]>='0') &&(s[i]<='9')))
		{
			temp += s[i];// [j] = s[i];
		}
		else if (s[i] == '(')
		{
			stack.push(s[i]);
		}
		else if (s[i] == ')')
		{
			while (stack.Top() != '(')
			{
				temp += stack.Top();
				stack.pop();
			}
			stack.pop();
		}
		else
		{
			while ((givePrecedence(s[i])) < givePrecedence(stack.Top()) && (!stack.isEmpty()))
			{
				temp += stack.Top();
				stack.pop();
			}
			stack.push(s[i]);
		}
		i++;
	}
	while (!stack.isEmpty())
	{
		temp += stack.Top();
		stack.pop();
	}
	string newString;
	for (int i = temp.length() - 1; i >= 0; i--)
	{
		newString += temp[i];
	}
	return newString;
}
string convertToPostFix(string s)
{
	string temp;
	int i = 0, j = 0;
	Stack<char> stack(sizeof(s));
	while (s[i] != '\0')
	{
		if (s[i] >= 'A' && s[i] <= 'Z')
		{
			temp+= s[i];
			j++;
		}
		else if (s[i] == '(')
		{
			stack.push(s[i]);
		}
		else if (s[i] == ')')
		{
			while (stack.Top() != '(')
			{
				temp+=stack.Top();
				j++;
				stack.pop();
			}
			stack.pop();
		}
		else 
		{
			while ((givePrecedence(s[i])) <= givePrecedence(stack.Top()) && (!stack.isEmpty()))
			{
				temp+=stack.Top();
				j++;
				stack.pop();
			} 
			stack.push(s[i]);
		}
		i++;
	}
	while (!stack.isEmpty())
	{
		temp+=stack.Top();
		j++;
		stack.pop();
	}
	return temp;
}
int evaluatePreFixExpression(string s)
{
	Stack<char>operands(s.length());
	for (int i = s.length() - 1; i >= 0 ; i--)
	{
		if (s[i] >= '0' && s[i] <= '9')
		{
			int r = s[i] - '0';
			operands.push(r);
		}
		if ((s[i] == '^') || (s[i] == '/') || (s[i] == '*') || (s[i] == '+') || (s[i] == '-'))
		{
			int secondTerm = operands.pop();
			int firstTerm = operands.pop();
			if (s[i] == '^')
			{
				operands.push(pow(firstTerm, secondTerm));
			}
			else if (s[i] == '/')
			{
				operands.push(firstTerm / secondTerm);
			}
			else if (s[i] == '*')
			{
				operands.push(firstTerm * secondTerm);
			}
			else if (s[i] == '+')
			{
				operands.push(firstTerm + secondTerm);
			}
			else
			{
				operands.push(firstTerm - secondTerm);
			}
		}
	}
	return operands.Top();
}
int evaluatePostFixExpression(string s)
{
	Stack<int>operands(s.length());
	for (int i = 0; i < s.length(); i++)
	{
		if ((s[i] >= '0') && (s[i] <= '9'))
		{
			int r = s[i] - '0';
			operands.push(r);
		}
		else if ((s[i] == '^') || (s[i] == '/') || (s[i] == '*') || (s[i] == '+') || (s[i] == '-'))
		{
			int secondTerm = operands.pop();// -'0';
			int firstTerm = operands.pop();// -'0';
			if (s[i] == '^')
			{
				operands.push(pow(firstTerm, secondTerm));
			}
			else if (s[i] == '/')
			{
				operands.push(firstTerm / secondTerm);
			}
			else if (s[i] == '*')
			{
				operands.push(firstTerm * secondTerm);
			}
			else if (s[i] == '+')
			{
				operands.push(firstTerm + secondTerm);
			}
			else
			{
				operands.push(firstTerm - secondTerm);
			}
		}
	}
	return operands.Top();
}
//string convertPreFixToPostFix(string s)
//{
//	string temp;
//	Stack<string>operands(s.length());
//	for (int i = s.length() - 1; i >= 0; i--)
//	{
//		if ((s[i] == '^') || (s[i] == '/') || (s[i] == '*') || (s[i] == '+') || (s[i] == '-'))
//		{
//			string firstTerm = operands.pop();
//			string secondTerm = operands.pop();
//			string t = firstTerm + secondTerm + s[i];
//			operands.push(t);
//		}
//		else
//		{
//			operands.push(string(1,s[i]));
//		}
//	}
//	return operands.Top();
//}
//string convertPostFixToPreFix(string s)
//{
//	string temp;
//	Stack<string>operands(s.length());
//	for (int i = 0; i <s.length(); i++)
//	{
//		if ((s[i] == '^') || (s[i] == '/') || (s[i] == '*') || (s[i] == '+') || (s[i] == '-'))
//		{
//			string firstTerm = operands.pop();
//			string secondTerm = operands.pop();
//			string t = s[i] + secondTerm + firstTerm;
//			operands.push(t);
//		}
//		else
//		{
//			operands.push(string(1,s[i]));
//		}
//	}
//	while (!operands.isEmpty())
//	{
//		temp += operands.pop();
//	}
//	return temp;
//}
bool isValid(const string& s)
{
	Stack<char> temp(100);
	int i = 0;
	while(s[i]!='\0')
	{
		if ((s[i] == '(') || (s[i] == '{') || (s[i] == '['))
		{
			temp.push(s[i]);
		}
		else if ((s[i] == '}') || (s[i] == ']') || (s[i] == ')'))
		{
			if (((s[i] == '}') && (temp.Top() == '{')) || ((s[i] == ')') && (temp.Top() == '(')) || ((s[i] == ']') && (temp.Top() == '[')))
			{
				temp.pop();
			}
			else
			{
				return false;
			}
		}
		i++;
	}
	if (temp.isEmpty())
	{
		return true;
	}
	else
	{
		return false;
	}
}
int* nextGreaterElement(int* arr, int size)
{
	//	int * result = new int[size];
	//	int t = 0;
	//	//S/*tack<int> stack;
	//	for (int num = 0; num < size;num++) {
	//		while (!stack.isEmpty() && stack.Top() <= num) 
	//		{
	//			stack.pop();
	//		}
	//		if (stack.isEmpty())
	//		{
	//			result[t] = -1;
	//		}
	//		else 
	//		{ 
	//			result[t] = stack.Top();
	//		}
	//		stack.push(arr[num]);
	//		t++;
	//	}
	//	return result;
	//}*/
		Stack <int>temp(100);
		Stack<int> tempCopy(100);
		int * result = new int[size];
		int j = 0;
		if (size > 0)
		{
			temp.push(-1);
			tempCopy.push(-1);
			result[j] = -1;
		}
		j++;
		for (int i = 1; i < size; i++)
		{
			if ((temp.Top() == -1)&&(arr[i-1]>arr[i]))
			{
				temp.push(arr[i - 1]);
				tempCopy.push(arr[i - 1]);
				result[j] = arr[i - 1];
				j++;
			}
			else if ((temp.Top() == -1) && (arr[i - 1] < arr[i]))
			{
				temp.push(-1);
				tempCopy.push(-1);
				result[j] = -1;
				j++;
			}
			else if (temp.Top() != -1)
			{
				int k = i;
				while ((tempCopy.Top()!=-1))
				{
					if (temp.Top() > arr[k])
					{
						if (arr[k - 1] > arr[k])
						{
							temp.push(arr[k - 1]);
						}
						else
						{
							temp.push(temp.Top());
						}
					}
					else if (temp.Top() == arr[k])
					{
						temp.push(temp.Top());
					}
					else
					{
						temp.push(-1);
					}
					tempCopy.pop();
					k--;
				}
				result[j] = temp.Top();
				j++;
				tempCopy.push(temp.Top());
			}
		}
		return result;
}
int main()
{/*
	string s = "4+6";
	string  e = convertToPostFix(s);
	cout << e;*/
	//cout << evaluatePreFixExpression(s);
	//cout << evaluatePreFixExpression(e);
	//string  f = convertToPreFix(s);
	//cout << f;
	/*int i = 0;
	while (f[i] != '\0')
	{
		cout << f[i];
		i++;
	}*/
	int arr[6] = {1,6,4,10,2,5};
	int arr1[4] = { 4,5,2,0 };
	int *next = nextGreaterElement(arr, 6);
	/*for (int i = 0; i < 6; i++)
	{
		cout << next[i] << ' ';
	}*/
	int* next1 = nextGreaterElement(arr1, 4);
	cout << 1;
	/*string s("{{))");
	cout << isValid(s);*/
	/*MinStack temp;
	temp.push(-2);
	temp.push(0);
	temp.push(-3);
	cout<<temp.getMin();
	temp.pop();
	cout<<temp.top();
	cout<<temp.getMin();*/

	//MinStack temp;
	//temp.push(-5);
	//temp.push(1);
	//temp.push(2);
	//cout << temp.getMin();
	//temp.push(-6);
	//cout<<temp.getMin();
	//cout << temp.top();
	//temp.pop();
	//cout << temp.top();
	//cout << temp.getMin();
	return 0;
}