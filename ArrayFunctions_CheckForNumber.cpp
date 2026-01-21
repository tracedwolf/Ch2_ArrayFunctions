//Array Functions: Check If a Number Exists in the Array
#include <iostream>
using namespace std;

void search_Array(int numbers[], int size, int searchNum);

int main()
{
	const int size = 5;
	int numbers[size] = { 4, 7, 9, 12, 15 };
	int userInput;
	cout << "Enter a number: ";
	cin >> userInput;

	search_Array(numbers, size, userInput);

	return 0;
}

void search_Array(int numbers[], int size, int searchNum)
{
	bool number_found = false;
	
	for (int index = 0; index < size; index++)
	{
		if (numbers[index] == searchNum)
		{
			number_found = true;
			break;
		}
	}
	if (number_found == true)
	{
		cout << "Found.\n";
	}
	else //(number_found == false)
	{
		cout << "Not Found.\n";
	}
}

