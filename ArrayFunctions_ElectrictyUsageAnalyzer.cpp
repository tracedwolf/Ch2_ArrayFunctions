//Array Functions: Daily Electricity Usage Analyzer
#include <iostream>
using namespace std;

void input_usage(int usage[], int size);
void display_usage(int grades[], int size);
int total_usage(int grades[], int size);
float average_usage(int grades[], int size);
int count_above10(int grades[], int size);
int highest_usage(int grades[], int size); 


int main()
{
	const int size = 7;
	int usage[size];
	bool continue_Program = true;

	cout << "Enter Usage for 7 Days:\n";
	input_usage(usage, size);
	cout << "-=-=-=-=-=-=-=-=-=-=-=-=-=-=--=-=-=-=-=-=-=-=-=-=-=-=\n";
	cout << "Welcome, USER!\n";

	do
	{
		int user_Choice;
		cout << "-=-=-=-=-=-=-=-=-=-=-=-=-=-=--=-=-=-=-=-=-=-=-=-=-=-=\n";
		cout << "       /-------------------------------------\\     \n";
		cout << "=======| Daily Electricity Analyzer (D.E.A.) |=======\n";
		cout << "       \\-------------------------------------/     \n";
		cout << "-=-=-=-=-=-=-=-=-=-=-=-=-=-=--=-=-=-=-=-=-=-=-=-=-=-=\n";
		cout << "|[1] Display Daily Usage                            |\n";
		cout << "|[2] Find Total Usage                               |\n";
		cout << "|[3] Find Average Usage                             |\n";
		cout << "|[4] Find Highest Usage                             |\n";
		cout << "|[5] Count Days Above 10 Units                      |\n";
		cout << "|[6] Exit D.E.A.                                    |\n";
		cout << "-=-=-=-=-=-=-=-=-=-=-=-=-=-=--=-=-=-=-=-=-=-=-=-=-=-=\n";
		cout << "Enter your choice: ";
		cin >> user_Choice;

		switch (user_Choice)
		{
			case 1: //[1]Display All Usage
			{
				display_usage(usage, size); 
				break;
			}
			case 2: //[2] Find Total Usage
			{
				cout << endl;
				cout << "Total Usage = " << total_usage(usage, size) << endl;
				break;
			}
			case 3: //[3] Find Average Usage
			{
				cout << endl;
				cout << "Average Usage = " << average_usage(usage, size) << endl;
				break;
			}
			case 4: //[4] Highest Usage
			{
				cout << endl;
				cout << "Highest Usage = " << highest_usage(usage, size) << endl;
				break;
			}
			case 5: //[5] Days Above 10 Units
			{
				cout << endl;
				cout << "Days Above 10 Units = " << count_above10(usage, size) << endl;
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

void input_usage(int usage[], int size)
{
	for (int index = 0; index < size; index++)
	{
		int day_Number = index + 1;

		cout << "Day " << day_Number << "'s Usage: ";
		cin >> usage[index];
	}
}
void display_usage(int usage[], int size)
{
	cout << endl;
	cout << "Daily Usage: ";
	for (int index = 0; index < size; index++)
	{
		cout << usage[index] << " ";
	}
	cout << endl;
}

int total_usage(int usage[], int size)
{
	int sum_of_usage = 0;
	for (int index = 0; index < size; index++)
	{
		sum_of_usage += usage[index];
	}
	return sum_of_usage;
}

float average_usage(int usage[], int size)
{
	int sum = 0;
	float average_usage;

	for (int index = 0; index < size; index++) 
	{
		sum += usage[index]; 
	}
	average_usage = sum / size; 

	return average_usage; 
}

int count_above10(int usage[], int size)
{
	int above = 0;
	for (int index = 0; index < size; index++)
	{
		if (usage[index] > 10)
		{
			above++;
		}
	}
	return above;
}

int highest_usage(int usage[], int size)
{
	int highest = 0;
	for (int index = 0; index < size; index++)
	{
		if (usage[index] > highest)
		{
			highest = usage[index];
		}
	}
	return highest;
}