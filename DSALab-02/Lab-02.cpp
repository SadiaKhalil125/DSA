#include<iostream>
using namespace std;
int* productExceptSelf(int* nums, int size)
{
	int* temp = new int[size];
	for (int i = 0; i < size; i++)
	{
		temp[i] = 1;
	}
	int product = 1;
	for (int i = 0; i < size; i++)
	{
		product *= nums[i];
	}
	for (int i = 0; i < size; i++)
	{
		temp[i] = product / nums[i];
		//product = product * nums[i];
	}
	return temp;
}
double* findAverage(int* nums, int size, int k)
{
	int i = 0;
	for(i = 0;(i+1)<(size- i);i++)
	{
		i++;
	}
	//i = i - 1;
	double* temp = new double[i];
	double sum = 0;
	for (int m = 0; m < i; m++)
	{
		sum = sum + nums[m];
	}
	for (int j = 0; j < i; j++)
	{
		temp[j] = sum / k;
		sum = (sum - nums[j]) + nums[k + j];
	}
	return temp;
}
int squareRoot(int number)
{
	//double p = 0;
	double mid = 0;
	int low = 0, high = number;
	for (int i = 0; i <= number; i++)
	{
		p = i * i;
		if (p > number)
		{
			return i-1;
		}
	}                                                                                
}
int main()
{
	int arr[6] = {-1,0,1,2,-1,-4};
	sumOfThreeEqualToZero(arr,6, 0);
	/*int a[5] = {1,2,3,4,5};
	int * e = removeNthNodeFromLast(a, 5, 5);
	for (int i = 0; i < 4; i++)
	{
		cout << e[i] << " ";
	}*/
	//int b[4] = {4,5,6,7};
	//int * e = mergeTwoSortedLists(a, b, 4, 4, 9);
	//for (int i = 0; i < 8; i++)
	//{
	//	cout << e[i] << " ";
	//}
	/*int arr[6] = { 1, 12, -5, -6, 50, 3 };
	double* e = findAverage(arr, 6,4);
	for (int i = 0; i < 3; i++)
	{
		cout << e[i] << " ";
	}*/
	//cout << squareRoot(19);
	/*int arr[4] = { 1,2,3,4 };
	int * e = productExceptSelf(arr,4);
	for (int i = 0; i < 4; i++)
	{
		cout << e[i] << " ";
	}*/
	return 0;
}
