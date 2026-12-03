#include <iostream>
using namespace std;  

//**********************************************************

void getValues(int [], int); 
void displayValues(const int[], int);

//**********************************************************

int main()
{
	const int SIZE = 5; 
	int values[SIZE]; 

	getValues(values, SIZE); 

	displayValues(values, SIZE); 

	return 0; 
}

//**********************************************************

void getValues(int nums[], int size)
{
	cout << "Please enter all values: " << endl; 

	for (int i = 0; i < size; i++)
	{
		cout << "Value #" << i + 1 << ": ";
		cin >> nums[i]; 
	}
}

//**********************************************************

void displayValues(const int nums[], int size)
{
	cout << "\nDisplay all values in one line: " << endl; 

	for (int i = 0; i < size; i++)
	{
		cout << nums[i] << " ";
	}

}

