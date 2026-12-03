//Xiaoyuan Suo
// this is an application program for FloorPrice class
//*****************************************************************

#include "FloorPrice.h"
#include <iostream>
using namespace std; 

//*****************************************************************

int main()
{
	int length,
		width; 

	cout << "Please enter your floor length: "; 
	cin >> length; 

	cout << "width: "; 
	cin >> width; 

	// you can also ask for the unit price

	FloorPrice myfloor(width, length); // using default unit price
	myfloor.display(); // shows the price
	// you cannot call calculate function here

	return 0;
}
//*****************************************************************
