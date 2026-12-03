#ifndef MYSTRING_H
#define MYSTRING_H

//*****************************************************************************************************

class MyString
{
private: 
	int len; 
	char* data; 
public: 
	MyString(int = 5); 
	~MyString(); 

	//accessor 
	void assign(const char*); 
	void append(const char*); 
	//mutator
	bool equal(const char*) const; 
	int length() const; 
	const char* getData() const; 
	void print() const;
};

//*****************************************************************************************************

#endif

