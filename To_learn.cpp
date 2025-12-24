#include <iostream>
using namespace std;
int main()
{
	int marks[10];
	string names[10];
	int max = marks[0];
	string top_mark;
	for (int i = 0; i < 10; i++)
	{
		cout << "Enter marks: " << endl;
		cin >> marks[i];
	}
	for (int j = 0; j < 10; j++)
	{

		cout << "Enter names: " << endl;
		cin >> names[j];

	}
	int sum=0;
	for (int i = 0; i < 10; i++)
	{
		sum += marks[i];
	}
	cout << "The average = " << sum / 10 << endl;
	for (int i = 0; i < 10; i++)
	{
		if (max < marks[i])
		{
			max = marks[i];
			top_mark = names[i];
			
		}
	}
	cout << "The student " << top_mark << " Have a high mark.";
	return 0;
}