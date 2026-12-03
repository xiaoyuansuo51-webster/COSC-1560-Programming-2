//Xiaoyuan Suo
//This program demonstrates pointer as a member to a structure
//*************************************************************

#include <string>
#include <iostream>

using namespace std; 

//*************************************************************

struct Student
{
	int studentID; 
	string name; 
	int numGrades; //size of the array
	float* pGrades; // will dynamically allocate an array
}; 

//******************************************************************

void getData(Student*);
void showData(const Student*); 

//******************************************************************

int main()
{
	// copy 10 numbers between files
	// open the files
	fstream infile("input.txt", ios::in);
	fstream outfile("output.txt", ios::out);
	int num;
	for (int i = 1; i <= 10; i++)
	{
		infile >> num;    // use the files
		outfile << num;
	}
	infile.close();      // close the files
	outfile.close();

	return 0; 
}

//******************************************************************

void getData(Student* pstu)
{
	cout << "id: "; 
	cin >> pstu->studentID; 

	cin.ignore(); //ignores the \n left by the previous cin >>
	cout << "name: "; 
	getline(cin, pstu->name); 
	cout << "how many quizzes: "; 
	cin >> pstu->numGrades; // size of the array; 

	//dynamically allocate the array first; 
	pstu->pGrades = new float[pstu->numGrades]; 

	cout << "now enter all quiz grades: " << endl; 
	for (int i = 0; i < pstu->numGrades; i++)
	{
		cout << i + 1 << ": "; 
		//name of the array is: pstu->pGrades
		cin >> pstu->pGrades[i]; 
		// you can also do: cin >> *(pstu->pGrades + i); 
	}

	// do not delete here!!!! we still need the array in showData
}

//******************************************************************

void showData(const Student* pstu)
{
	cout << "\ninformation you have entered: " << endl; 
	cout << "id: " << pstu->studentID << endl;

	cout << "name: " << pstu->name << endl;
	cout << pstu->numGrades << " quizzes" << endl; 
	// the dynamically allocated array is still available
	cout << "all quiz grades: " << endl;
	for (int i = 0; i < pstu->numGrades; i++)
	{
		//name of the array is: pstu->pGrades
		cout << pstu->pGrades[i] << " ";
		// you can also do: cout << *(pstu->pGrades + i); 
	}
}

//sample output, notice bill and james have different amount of grades
/*
*****************************************
first let's enter james
id: 1002
name : james doe
how many quizzes : 3
now enter all quiz grades :
1 : 97
2 : 79
3 : 92

information you have entered :
id: 1002
name : james doe
3 quizzes
all quiz grades :
97 79 92
* ***************************************

now let's try Bill
id : 1003
name : bill doe
how many quizzes : 5
now enter all quiz grades :
1 : 90
2 : 89
3 : 79#in
4 : 90
5 : 91

information you have entered :
id: 1003
name : bill doe
5 quizzes
all quiz grades :
90 89 79 90 91

*/