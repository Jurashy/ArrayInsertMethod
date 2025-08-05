#ifndef MYARRAY_H
#define MYARRAY_H

#include <iostream>

template <typename T>
class MyArray {
private:
	T data[100];
	int length;

public:
	MyArray() : length(0) {}

	void add(T value)
	{
		data[length++] = value;
	}

	void addValue(int index, T value)
	{
		for (int i = length; i > index; --i)
		{
			data[i] = data[i - 1];
		}
		data[index] = value;
		length++;
	}

	T& operator[](int index)
	{
		return data[index];
	}

	friend std::ostream& operator<<(std::ostream& os, const MyArray<T>& arr)
	{
		for (int i = 0; i < arr.length; ++i)
		{
			os << arr.data[i] << " ";
		}
		return os;
	}
};
#endif // !MYARRAY_H
