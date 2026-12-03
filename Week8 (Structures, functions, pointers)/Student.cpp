// Xiaoyuan Suo
// This program illustrates how to use nested structures 
// and structure objects as function arguments
//***********************************************************

#include <string>
#include <iostream>
using namespace std; 

//***********************************************************

struct PersonInfo
{
	string name,
		   address,
		   city;
};

//***********************************************************

struct Student
{
	int studentID;
	PersonInfo pData;
	short yearInSchool;
	double gpa;
};

//***********************************************************

void getData(Student&); // pass by reference
void getData(Student*); // pass by pointer
void getData2(Student*);  // pass by pointer uses ->
Student getData(); // return a structure obj
void showData(const Student&); // avoid using pass by value 
void showData(const Student*); // pass by const pointer
void showData2(const Student*); // pass by pointer uses ->

//***********************************************************

int main() 
{
	Student bill; 
	//getData(bill); 
	getData2(&bill); 
	showData(&bill); 

	Student* ptr = new Student; 
	getData2(ptr); 
	showData2(ptr); 
	delete ptr; 
	ptr = nullptr;

	return 0; 
}

//***********************************************************

void getData(Student& stu)
{
	cout << "Please enter data for student: " << endl; 
	cout << "ID: "; 
	cin >> stu.studentID; 

	cin.ignore(); // to ignore the \n left from cin >>
	cout << "name: "; 
	getline(cin, stu.pData.name);
	cout << "address: "; 
	getline(cin, stu.pData.address);
	cout << "city: "; 
	getline(cin, stu.pData.city);
	cout << "how many years in school (1-4): "; 
	cin >> stu.yearInSchool; 
	cout << "gpa: ";
	cin >> stu.gpa;
}

//***********************************************************

void getData(Student* pstu)
{
	cout << "Please enter data for student: " << endl;
	cout << "ID: ";
	cin >> (*pstu).studentID;
	cin.ignore(); // to ignore the \n left from cin >>
	cout << "name: ";
	getline(cin, (*pstu).pData.name);
	cout << "address: ";
	getline(cin, (*pstu).pData.address);
	cout << "city: ";
	getline(cin, (*pstu).pData.city);
	cout << "how many years in school (1-4): ";
	cin >> (*pstu).yearInSchool;
	cout << "gpa: ";
	cin >> (*pstu).gpa;
}

//***********************************************************

void getData2(Student* pstu)
{
	cout << "Please enter data for student: " << endl;
	cout << "ID: ";
	cin >> pstu->studentID;
	cin.ignore(); // to ignore the \n left from cin >>
	cout << "name: ";
	//-> is for pointer and . is for structure object
	getline(cin, pstu->pData.name);
	cout << "address: ";
	getline(cin, pstu->pData.address);
	cout << "city: ";
	getline(cin, pstu->pData.city);
	cout << "how many years in school (1-4): ";
	cin >> pstu->yearInSchool;
	cout << "gpa: ";
	cin >> pstu->gpa;
}

//***********************************************************

Student getData()
{
	Student stu;
	cout << "Please enter data for student: " << endl;
	cout << "ID: ";
	cin >> stu.studentID;
	cin.ignore(); 

	cout << "name: ";
	getline(cin, stu.pData.name);
	cout << "address: ";
	getline(cin, stu.pData.address);
	cout << "city: ";
	getline(cin, stu.pData.city);
	cout << "how many years in school (1-4): ";
	cin >> stu.yearInSchool;
	cout << "gpa: ";
	cin >> stu.gpa;

	return stu;
}

//***********************************************************

void showData(const Student& stu)
{
	cout << "student information: " << endl;
	cout << "ID: " << stu.studentID << endl;
	cout << "name: " << stu.pData.name << endl;
	cout << "address: " << stu.pData.address << endl;
	cout << "city: " << stu.pData.city << endl;
	cout << "years in school: " << stu.yearInSchool << endl;
	cout << "gpa: " << stu.gpa << endl;

}

//***********************************************************

void showData(const Student* pstu)
{
	cout << "student information: " << endl;
	cout << "ID: " << (*pstu).studentID << endl;
	cout << "name: " << (*pstu).pData.name << endl;
	cout << "address: " << (*pstu).pData.address << endl;
	cout << "city: " << (*pstu).pData.city << endl;
	cout << "years in school: " << (*pstu).yearInSchool << endl;
	cout << "gpa: " << (*pstu).gpa << endl;
}

//***********************************************************

void showData2(const Student* pstu)
{
	cout << "student information: " << endl;
	cout << "ID: " << pstu->studentID << endl;
	cout << "name: " << pstu->pData.name << endl;
	cout << "address: " << pstu->pData.address << endl;
	cout << "city: " << pstu->pData.city << endl;
	cout << "years in school: " << pstu->yearInSchool << endl;
	cout << "gpa: " << pstu->gpa << endl;
}
