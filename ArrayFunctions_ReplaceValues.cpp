//Array Functions: Replace Values Less Than 10 with 10
#include <iostream>
using namespace std;

void before_Replace(int numbers[], int size);
void replace_Values(int numbers[], int size);

int main()
{
	const int size = 5;
	int numbers[size] = { 5, 12, 8, 20, 3 };

	before_Replace(numbers, size);
	cout << endl;
	replace_Values(numbers, size);

	return 0;
}

void before_Replace(int numbers[], int size)
{
	cout << "Before Array is changed: ";
	for (int index = 0; index < size; index++)
	{
		cout << numbers[index] << " ";
	}
}

void replace_Values(int numbers[], int size)
{
	cout << "After Array is Changed : ";
	for (int index = 0; index < size; index++)
	{
		if (numbers[index] < 10)
		{
			numbers[index] = 10;
		}
		cout << numbers[index] << " ";
	}
}