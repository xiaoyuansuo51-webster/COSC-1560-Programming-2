//Xiaoyuan Suo
// MyString.h
// this program constructs a MyString ADT
// you are able to assign, append, and compare
// My String objects
// you are also able to retrieve the length and c-string
//************************************************************

#ifndef MYSTRING_H
#define MYSTRING_H

//************************************************************

class MyString
{
private:
	char* str;
	int len; 
public:
	// Constructors
	MyString();
	MyString(const char*);

	// Destructor
	~MyString();

	// mutator	
	void assign(const MyString&);
	void append(const MyString&);
	// accessor
	bool equal(const MyString& right) const;
	int length() const;
	void display() const;

};

//************************************************************
#endif
