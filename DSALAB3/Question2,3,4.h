#ifndef ARRAY_H
#define ARRAY_H
#include<iostream>
using namespace std;
template <typename T>
class Array
{
	T* data;
	int size;
	int capacity;
public:
	Array();
	Array(int cap);
	~Array();
	int getSize()const;
	void reSize(int newCapacity);
	T& operator[](int index);
	void insert(int index, const T& value);
	void remove(int index);
	void sort();
	void display();
	int searchElement(int element);
	Array<T> mergeArrays(const Array& a2);
	Array<T> findElements(Array<T> nums, int k);
	int maximumSum(Array<T> nums);
};
template<typename T>
Array<T>::Array()
{
	capacity = 0;
	size = 0;
	data = nullptr;
}
template <typename T>
Array<T>::Array<T>(int cap)
{
	data = new T[cap];
	capacity = cap;
	size = 0;
}
template<typename T>
Array<T>::~Array()
{
	if (!data)
	{
		return;
	}
	else
	{
		//delete[]data;
		data = nullptr;
		capacity = 0;
		size = 0;
	}
}
template<typename T>
int Array<T>::getSize() const
{
	return size;
}
template<typename T>
T& Array<T>::operator[](int index)
{
	if (index >= 0 && index < size)
	{
		return data[index];
	}
	else
	{
		exit(0);
	}
}
template <typename T>
void Array<T>::reSize(int newCapacity)
{
	if (!data && newCapacity != 0)
	{
		data = new T[newCapacity];
		capacity = newCapacity;
		size = 0;
	}
	else
	{
		T* temp = new T[newCapacity];
		int copyLength = newCapacity > size ? size : newCapacity;
		for (int i = 0; i < copyLength; i++)
		{
			temp[i] = data[i];
		}
		this->~Array();
		data = temp;
		capacity = newCapacity;
	}
}
template <typename T>
void Array<T>::insert(int index, const T & value)
{
	if (capacity == index)
	{
		return;
	}
	int i = size-1;
	while (i >= index)
	{
		data[i+1] = data[i];
		i = i - 1;
	}
	data[index] = value;
	size++;
}
template <typename T>
void Array<T>::remove(int index)
{
	if (index == size)
	{
		return;
	}
	int i = index;
	while (i < size)
	{
		data[i] = data[i + 1];
		i++;
	}
	size--;
}
template <typename T>
int Array<T>::searchElement(int element)
{
	for (int i = 0; i < size; i++)
	{
		if (data[i] == element)
		{
			return i;
		}
	}
	return -1;
}
template <typename T>
void Array<T>::display()
{
	if (!data)
		return;
	cout << "{";
	for (int i = 0; i < size; i++)
	{
		cout << data[i];
		if (i != size - 1)
		{
			cout << ",";
		}
	}
	cout << "}";
}
template <typename T>
Array<T> Array<T>::mergeArrays(const Array<T>& a2)
{
	Array<T> result(size + a2.size);
	int i = 0;
	while (i < size)
	{
		result.data[i] = data[i];
		result.size++;
		i++;
	}
	int j = 0;
	while (j < a2.size)
	{
		result.data[i] = a2.data[j];
		result.size++;
		j++;
		i++;
	}
	return result;
}

void swap(int* a, int* b)
{
	int temp = *a;
	*a = *b;
	*b = temp;
}
template <typename T>
void Array<T>::sort()
{
	int i = size - 1;
	while (i >= 0)
	{
		int j = 0;
		while (j < i)
		{
			if (data[j] > data[j + 1])
			{
				swap(data[j], data[j + 1]);
			}
			j++;
		}
		i--;
	}
}
template <typename T>
Array<T> Array<T>::findElements(Array<T> nums, int k)
{
	int i = 0;
	int j = nums.getSize() - 1;
	Array<T> result(2);
	while (i < j)
	{
		if ((nums[i] + nums[j]) == k)
		{
			result.insert(0, nums[i]);
			result.insert(1, nums[j]);
			i++;
			j++;
		}
		else if ((nums[i] + nums[j]) < k)
		{
			i++;
		}
		else
		{
			j--;
		}
	}
	return result;
};
template <typename T>
int Array<T>::maximumSum(Array<T> nums)
{
	int maxSum = 0;
	for (int i = 0; i < nums.getSize(); i++)
	{
		maxSum = maxSum + nums[i];
	}
	int sum = 0;
	int m = 0;
	for (int j = nums.getSize() - 1; j >= 0; j--)
	{
		int l = 0;
		for (int k = 0; k < m; k++)
		{
			for (int n = l; n < m; n++)
			{
				sum = sum + nums[n];
				//cout << sum;
			}
			if (sum > maxSum)
			{
				maxSum = sum;
			}
			sum = 0;
			l++;
		}
		m++;
	}
	return maxSum;
}
#endif;
