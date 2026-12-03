//Xiaoyuan Suo
// MyString.cpp
// This program defines all functions in the MyString class
//**************************************************************************************

#include "MyString.h"
#include <iostream>
#include <cstring>  // For string library functions
using namespace std;

//**************************************************************************************

MyString::MyString()
{
	len = 5; 
	str = new char[5];
	str[0] = '\0'; 
	// or just say len = 0; str = nullptr; 
}

//**************************************************************************************

MyString::MyString(const char* sptr)
{
	len = strlen(sptr);
	str = new char[len + 1];
	strcpy_s(str, len + 1, sptr);

}

//**************************************************************************************

MyString::~MyString()
{
	if (str != nullptr)
	{
		delete[] str;
		len = 0;
	}
}

//**************************************************************************************

void MyString::assign(const MyString& right)
{
	if (len != 0)
		delete[] str;

	len = right.len; 
	str = new char[len + 1];

	int i; 
	for (i = 0; right.str[i] != '\0'; i++)
	{
		str[i] = right.str[i]; 
	}
	str[i] = '\0'; 

	len = right.len;
}

//*********************************************************

void MyString::append(const MyString& right)
{
	char* temp = str;
	int temp_len = len; 

	len += right.len;

	this->str = new char[len + 1];

	int i, j; 
	for (i = 0; temp[i] != '\0'; i++)
	{
		str[i] = temp[i];
	}

	for (j = 0; right.str[j] != '\0'; i++,j++)
	{
		str[i] = right.str[j]; 
	}
	str[i] = '\0'; 
	
	delete[] temp;
}

//*********************************************************

bool MyString::equal(const MyString& right) const
{
	// you can just do: 
	//return strcmp(str, right.str) == 0;

	bool isEqual = true; 
	int right_length = right.length(); 
	// if the two string has different length
	if (right_length != this->len)
	{
		isEqual = false; 
	}
	else
	{
		// while so far both are still equal 
		// and we haven't reached the end
		for (int i = 0; isEqual && str[i] != '\0'; i++)
		{
			//since the definition is still in the class
			// you can call right.private_member
			if (str[i] != right.str[i])
			{
				isEqual = false; //quit the comparison
			}
		}
	}
	return isEqual; 
}

//*********************************************************

int MyString::length() const
{
	// cannot just return len
	int lent = 0;
	for (int i = 0; str[i] != '\0'; i++)
	{
		lent++; 
	}
	return lent; 
}

//*********************************************************

void MyString::display() const
{
	cout << str; // there is no need to use a loop
}

