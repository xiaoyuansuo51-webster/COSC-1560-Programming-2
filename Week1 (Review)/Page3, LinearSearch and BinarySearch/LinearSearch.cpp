// This program performs a linear search on a character array 
// Xiaoyuan Suo

#include <iostream>
using namespace std;

//******************************************************************************

const int SIZE = 8;

//******************************************************************************

int linearSearch (char[], int, char); // function prototype const int SIZE = 8;

//******************************************************************************

int main()
{
	char word[SIZE] = "Harpoon"; 
	int found;
	char ch;

	cout << "Enter a letter to search for:" << endl; cin >> ch;

	found = linearSearch(word, SIZE, ch); if (found == -1)
		cout << "The letter " << ch
		<< " was not found in the list" << endl;

	else


		cout << "The letter " << ch << " is in the " << found + 1
		<< " position of the list" << endl;


	return 0;

}

//******************************************************************************

int linearSearch(char list[], int numElems, char value)
{
	int position = -1;
	bool found = false; 

	for (int count = 0; !found && count < numElems; count++)
	{
		if (list[count] == value)
		{
			position = count;
			found = true; 
		}
			
	}

	return position;	// if the value is not found, -1 is returned
}
