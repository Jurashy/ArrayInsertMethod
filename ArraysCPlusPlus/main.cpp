#include <iostream>
#include <string>
#include "MyArray.h"

int main()
{
	MyArray<float> arr;

	arr.add(2.2);
	arr.add(1.3);
	arr.add(3.3);

	arr.addValue(2, 33.44);

	std::cout << arr << std::endl;
	std::cout << arr[2] << std::endl;

	return 0;
}