#include "MyString.h"
#include <iostream>
#include <cstring>
using namespace std; 

//*****************************************************************************************************

MyString::MyString(int len)
{
	this->len = len; 
	this->data = new char[len + 1]; 
	strcpy_s(this->data, len + 1, "***");
}

//*****************************************************************************************************

MyString::~MyString()
{
	delete[] this->data; 
	this->data = nullptr; 
	this->len = 0; 
}

//*****************************************************************************************************

void MyString::assign(const char* str)
{
	delete[] data; 
	len = strlen(str); 
	data = new char[len + 1]; 
	strcpy_s(data, len + 1, str); 
}

//*****************************************************************************************************

void MyString::append(const char* str)
{
	//keep a copy of the original value; 
	char* temp = new char[len + 1]; 
	strcpy_s(temp, len + 1, data); 

	//free data
	delete[] data; 

	//enlarge the size of data, now it's original size + appended size
	len = len + strlen(str); 
	data = new char[len + 1]; 
	
	//copy original data, and then append new data
	strcpy_s(data, len + 1, temp); 
	strcat_s(data, len + 1, str); 

	//we don't need temp any more
	delete[] temp; 
	temp = nullptr; 
}

//*****************************************************************************************************

bool MyString::equal(const char* str) const
{
	return strcmp(data, str) == 0; // can't just return strcmp, strcmp retrns an integer
}

//*****************************************************************************************************

int MyString::length() const
{
	return len; 
}

//*****************************************************************************************************

const char* MyString::getData() const
{
	return data; 
}

//*****************************************************************************************************

void MyString::print() const
{
	cout << data << endl;
}