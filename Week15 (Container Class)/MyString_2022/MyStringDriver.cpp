//Xiaoyuan Suo
// This program tests the member functions in MyString
//************************************************************

#include <iostream>
#include "MyString.h"
using namespace std;

//************************************************************

int main()
{
	MyString name1("Billy");
	MyString name2("joe");
	MyString name3("billy"); 
	MyString name4("Billy"); 
	MyString string1("ABC"), string2;

	//string2.append(string1); try this also
	
	string2.assign(string1);
	name2.append(name1);

	cout << "name1: "; 
	name1.display(); 
	cout << endl; 

	cout << "name2: ";
	name2.display();
	cout << endl;

	cout << "name3: ";
	name3.display();
	cout << endl;
	cout << "string1: " ;
	string1.display();
	cout << endl;
	cout << "string2: ";
	string2.display();
	cout << endl;

	if (name1.equal(name2))
		cout << "name1 is equal to name2.\n";
	else
		cout << "name1 is not equal to name2.\n";

	if (name1.equal(name3))
		cout << "name1 is equal to name3.\n";
	else
		cout << "name1 is not equal to name3.\n";

	if (name1.equal(name4))
		cout << "name1 is equal to name4.\n";
	else
		cout << "name1 is not equal to name4.\n";

	return 0;
}

//************************************************************