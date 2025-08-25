#include<iostream>
using namespace std;
void towerOfHanoi(int n, char source,char auxillary, char destination)
{
    if (n == 0) {

        return;

    }
    towerOfHanoi(n - 1, source, destination,auxillary);
    cout << "Move disk " << n << " from rod " << source << " to rod " << destination << endl;
    towerOfHanoi(n - 1, auxillary, source,destination);
}
void print(int i)
{
    if (i == 0)
    {
        return;
    }
    cout << "*";
    print(i - 1);
}
void printPattern(int n,int k)
{
    if (n == 0)
    {
        return;
    }
    print(k);
    cout << '\n';
    printPattern(n - 1,k+1);
}
void printNto1(unsigned int n)
{
    if (n > 0) {
        cout << n << " ";
        printNto1(n - 1);
    }
    return;
}
int lengthOfString(const string & str)
{
    // if we reach at the end of the string
    if (str.empty())
    {
        return 0;
    }
    else
    {
        return 1 + lengthOfString(str.substr(1));
    }
}
void reverse(const string & str)
{
    if (str.size() == 0)
    {
        return;
    }
    else
    {
        reverse(string(str.substr(1)));
        cout << str[0];
    }
}
void print1toN(unsigned int n)
{
    if (n > 0) {
        print1toN(n - 1);
        cout << n << " ";
    }
    else
    {
        return;
    }
}
int sumOfFirstNNaturalNumbers(int n)
{
    if (n <= 1)
    {
        return n;
    }
    else
    {
        return n + sumOfFirstNNaturalNumbers(n - 1);
    }
}
int binarySearch(int* arr, int l, int r, int element)
{
    if (r<1)
    {
        return -1;
    }
    else
    {
        int middle = (l + r)/ 2;
        if (arr[middle] == element)
        {
            return middle;
        }
        if (arr[middle] > element)
        {
            return binarySearch(arr, l, middle - 1, element);
        }
        return binarySearch(arr, middle + 1, r, element);
    }
}
int evenDigits(int num)
{
    if (num == 0)
    {
        return 0;
    }
    else
    {
        int r = num % 10;
        if (r % 2 == 0)
        {
            return evenDigits(num / 10) * 10 + r;
        }
        else
        {
            return evenDigits(num / 10);
        }
    }
}
long long int decimalToBinary(int decimal)
{
    if (decimal == 0)
    {
        return 0;
    }
    else
    {
        return (decimal % 2) + (10 * decimalToBinary(decimal / 2));
    }
}
long long int countOnesInBinary(long long int binary)
{
    if (binary == 0)
    {
        return 0;
    }
    else
    {
        if ((binary % 10) == 1)
        {
             return 1 + countOnesInBinary(binary / 10);
        }
        else
        {
             return countOnesInBinary(binary / 10);
        }
    }
}
int sumUpTo(int n)
{
    if (n == 0)
    {
        return 0;
    }
    else
    {
        return n + sumUpTo(n - 1);
    }
}
int sumDigits(int num)
{
    if (num == 0)
    {
        return 0;
    }
    else
    {
        return (num % 10) + sumDigits(num / 10);
    }
}
int main()
{
    cout << binarySearch(arr, 0, 4, 3);
    return 0;
}