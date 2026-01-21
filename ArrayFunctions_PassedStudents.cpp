//Array Functions: Count Passed Students
#include <iostream>
using namespace std;

void marks_display(int marks[], int size);
void count_marks(int marks[], int size);

int main()
{
	const int size = 5;
	int marks[size] = { 35, 78, 40, 22, 90 };

	marks_display(marks, size);
	cout << endl;
	count_marks(marks, size);

	return 0;
}

void marks_display(int marks[], int size)
{
	cout << "Student Grades: ";
	for (int index = 0; index < size; index++)
	{
		cout << marks[index] << " ";
	}
}

void count_marks(int marks[], int size)
{
	int pass_count = 0;

	for (int index = 0; index < size; index++)
	{
		if (marks[index] >= 40)
		{
			pass_count++;
		}
	}

	cout << "Students Passed: " << pass_count << endl;
}