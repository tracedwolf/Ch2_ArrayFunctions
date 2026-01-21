//Array Functions: Student Marks Management System
#include <iostream>
using namespace std;

void input_grade(int grades[], int size);
void display_grades(int grades[], int size);
int total_grades(int grades[], int size);
float average_grades(int grades[], int size);
int count_passing(int grades[], int size);
int highest_grade(int grades[], int size);


int main()
{
	const int size = 5; 
	int grades[size];
	bool continue_Program = true;

	cout << "Enter Grades for 5 Students:\n";
	input_grade(grades,size);
	cout << "-=-=-=-=-=-=-=-=-=-=-=-=-=-=--=-=-=-=-=-=-=-=-=-=-=-=-=-=-\n";
	cout << "Welcome, USER!\n";

	do
	{
		int user_Choice; 
		cout << "-=-=-=-=-=-=-=-=-=-=-=-=-=-=--=-=-=-=-=-=-=-=-=-=-=-=-=-=-\n";
		cout << "       /------------------------------------------\\     \n";
		cout << "=======| Student Grade Management Menu (S.G.M.M.) |=======\n";
		cout << "       \\------------------------------------------/     \n";
		cout << "-=-=-=-=-=-=-=-=-=-=-=-=-=-=--=-=-=-=-=-=-=-=-=-=-=-=-=-=-\n";
		cout << "|[1] Display All Grades                                  |\n";
		cout << "|[2] Find Total Grades                                   |\n";
		cout << "|[3] Find Average Grades                                 |\n";
		cout << "|[4] Count Passed Students (Passing Grade = 40)          |\n";
		cout << "|[5] Find Highest Grade                                  |\n";
		cout << "|[6] Exit S.G.M.M.                                       |\n";
		cout << "-=-=-=-=-=-=-=-=-=-=-=-=-=-=--=-=-=-=-=-=-=-=-=-=-=-=-=-=-\n";
		cout << "Enter your choice: ";
		cin >> user_Choice;

		switch (user_Choice)
		{
			case 1: //[1]Display All Grades
			{
				display_grades(grades, size);
				break;
			}
			case 2: //[2] Find Total Grades
			{
				cout << endl;
				cout << "Total Grades = " << total_grades(grades, size) << endl;
				break;
			}
			case 3: //[3] Find Average Grades
			{
				cout << endl;
				cout << "Average Grades = " << average_grades(grades, size) << endl;
				break;
			}
			case 4: //[4] Count Passed Students
			{
				cout << endl;
				cout << "Number of Students Who Passed = " << count_passing(grades,size) << endl;
				break;
			}
			case 5: //[5] Find Highest Grade
			{
				cout << endl;
				cout << "Highest Grade = " << highest_grade(grades, size) << endl;
				break;
			}
			case 6: //[6] Exit Program
			{
				cout << endl;
				cout << "Goodbye!\n";
				continue_Program = false;
				break;
			}
			default:
			{
				cout << endl;
				cout << "Invalid Choice. Please select 1-5 or Exit with 6.\n";
				break;
			}
		}
		cout << endl;

	} while (continue_Program);

	return 0;
}

void input_grade(int grades[], int size)
{
	for (int index = 0; index < size; index++)
	{
		int student_Number = index + 1;

		cout << "Student " << student_Number << "'s Grade: ";
		cin >> grades[index];
	}
}
void display_grades(int grades[], int size)
{
	cout << endl;
	cout << "Student Grades: ";
	for (int index = 0; index < size; index++)
	{
		cout << grades[index] << " ";
	}
	cout << endl;
}

int total_grades(int grades[], int size)
{
	int sum_of_Grades = 0;
	for (int index = 0; index < size; index++)
	{
		sum_of_Grades += grades[index];
	}
	return sum_of_Grades; 
}

float average_grades(int grades[], int size)
{
	int sum = 0;
	float average_Grades;
	
	for (int index = 0; index < size; index++) 
	{
		sum += grades[index];  
	}
	average_Grades = sum / size;
	
	return average_Grades;
}

int count_passing(int grades[], int size)
{
	int passed = 0;
	for (int index = 0; index < size; index++)
	{
		if (grades[index] >= 40)
		{
			passed++;
		}
	}
	return passed;
}

int highest_grade(int grades[], int size)
{
	int highest = 0;
	for (int index = 0; index < size; index++)
	{
		if (grades[index] > highest)
		{
			highest = grades[index];
		}
	}
	return highest;
}