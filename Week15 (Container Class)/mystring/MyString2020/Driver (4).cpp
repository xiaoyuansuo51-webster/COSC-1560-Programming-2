#include "MyString.h"
#include <iostream>
using namespace std; 

//*****************************************************************************************************

int main()
{
	MyString mstr(10); 
	mstr.print(); 

	mstr.assign("Hello"); 
	cout << mstr.getData() << endl; 

	mstr.append(" World!"); 
	cout << mstr.getData() << endl;

	if (mstr.equal("hello"))
		cout << "same!" << endl;
	else
		cout << "not the same!" << endl; 

	cout << mstr.length() << endl; 

	mstr.print(); 
	return 0;
}

//*****************************************************************************************************
