//Array Functions: Print only Even Numbers from an Array
#include <iostream>
using namespace std;

void evenCheck(int numbers[], int size);

int main()
{
	const int size = 5;
	int numbers[size] = {10, 15, 20, 25, 30};

	evenCheck(numbers, size);

	return 0;
}

void evenCheck(int numbers[], int size)
{
	for (int index = 0; index < size; index++)
	{
		if (numbers[index] % 2 == 0)
		{
			cout << numbers[index] << " ";
		}
	}
}