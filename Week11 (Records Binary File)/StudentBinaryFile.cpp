//Xiaoyuan Suo
// this program demonstrates saving records to a binary file
//****************************************************************

#include <fstream> 
#include <iostream>
#include <cctype>	// for toupper function 
using namespace std;

//****************************************************************

const int NAMESIZE = 31;

//****************************************************************

struct Grades	// declaring a structure
{
	char name[NAMESIZE];
	int test1,
		test2,
		final;
};
//****************************************************************

void writeFile(fstream&);
void readFile(fstream&);
void processMenu(fstream&);
void randomRead(fstream&); 
void randomWrite(fstream&); 
long fileSize(fstream&); 

//****************************************************************

int main()
{
	fstream tests("score.dat", ios::in | ios::out | ios::binary);
	// defines tests as an output binary file
	// tests if openable
	// you can also open the file in "processMenu"

	if (!tests)
	{
		cout << "cannot be opened" << endl;
	}
	else
	{
		processMenu(tests);
		tests.close();
	}

	return 0;
}

//****************************************************************

void processMenu(fstream& tests)
{
	int option = 0; // 1 for write, 2 for read, 3 for quit

	while (option != 3)
	{
		cout << "Please enter 1 for write, 2 for read, "
			<< "3 for quit" << endl;
		cin >> option;
		if (option == 1)
		{
			cin.ignore(); //ignores the \n after entering option
			writeFile(tests);
		}
		else if (option == 2)
			readFile(tests);
		else
			cout << "Over!" << endl;
	}
}

//****************************************************************

void writeFile(fstream& tests)
{
	//adding new records to the bottom of the file
	// means appending new records

	tests.clear();
	tests.seekp(0L, ios::end);

	Grades student; // defines student as a record (struct) 
	char more;	// used to determine if there is more input
	do
	{
		cout << "Enter the following information" << endl;
		cout << "Student's name: ";
		cin.getline(student.name, NAMESIZE);
		cout << "First test score :";
		cin >> student.test1;
		cin.ignore();	// ignore rest of line

		cout << "Second test score: ";
		cin >> student.test2;
		cin.ignore();

		cout << "Final test score: ";
		cin >> student.final;
		cin.ignore();

		// write this record to the file
		tests.write(reinterpret_cast<char*>(&student), sizeof(student));

		cout << "Enter a y if you would like to input more data\n ";
		cin >> more;
		cin.ignore();

	} while (toupper(more) == 'Y');
}

//****************************************************************

void readFile(fstream& tests)
{
	// this function reads records from the file
	// Assume we don't know how many records are available

	// read from the top. 
	tests.clear();
	tests.seekg(0L, ios::beg);

	Grades student; // create an object to read from file. 

	// while there are more data to read
	while (tests.read(reinterpret_cast<char*>(&student), sizeof(student)))
	{
		cout << "Student's name: ";
		cout << student.name << endl;
		cout << "First test score :";
		cout << student.test1 << endl;

		cout << "Second test score: ";
		cout << student.test2 << endl;

		cout << "Final test score: ";
		cout << student.final << endl;
	}

	/*//you can also do:
	// first of, primes the reading
	tests.read(reinterpret_cast<char*>(&student), sizeof(student));
	while (!tests.eof()) //while we haven't reached the end;
	{
		cout << "Student's name: ";
		cout << student.name << endl;
		cout << "First test score :";
		cout << student.test1 << endl;

		cout << "Second test score: ";
		cout << student.test2 << endl;

		cout << "Final test score: ";
		cout << student.final << endl;
		// read one more record
		tests.read(reinterpret_cast<char*>(&student), sizeof(student));
	}
	*/
}

//****************************************************************
// this function asks user to enter a record number (offset)
// and then gets the data from that location and displays the data
//****************************************************************

void randomRead(fstream& tests)
{
	long offset; 
	Grades student; // create an object to read from file. 

	cout << "please enter a record number: "; 
	cin >> offset; 
	offset--; //starting from 0; 

	tests.clear(); //clears all flags
	tests.seekg(offset, ios::beg); 
	tests.read(reinterpret_cast<char*>(&student), sizeof(student));

	cout << "Student's name: ";
	cout << student.name << endl;
	cout << "First test score :";
	cout << student.test1 << endl;

	cout << "Second test score: ";
	cout << student.test2 << endl;

	cout << "Final test score: ";
	cout << student.final << endl;
}

//****************************************************************
// this function ask user to enter a record number first (offset)
// seekp goes to that specified location
// ask user to enter a new grade record
// write the new record on the specified location
//****************************************************************

void randomWrite(fstream& tests)
{
	long offset;
	Grades student; // create an object to write. 

	cout << "please enter a record number: ";
	cin >> offset;
	offset--; //starting from 0; 

	tests.clear(); //clears all flags
	tests.seekp(offset, ios::beg);
	//now ask user to enter a new record
	cout << "Enter the following information" << endl;
	cout << "Student's name: ";
	cin.getline(student.name, NAMESIZE);
	cout << "First test score :";
	cin >> student.test1;
	cin.ignore();	// ignore rest of line

	cout << "Second test score: ";
	cin >> student.test2;
	cin.ignore();

	cout << "Final test score: ";
	cin >> student.final;
	cin.ignore();

	// write this record to the file
	tests.write(reinterpret_cast<char*>(&student), sizeof(student));
}

//****************************************************************

long fileSize(fstream& tests)
{
	long size = 0; 

	tests.clear(); 
	tests.seekg(0L, ios::end); // go to the end
	size = tests.tellg(); //current location in byte?

	return size; 
}

