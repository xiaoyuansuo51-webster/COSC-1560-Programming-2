

#include <iostream>
#include <cctype>
#include <cstring>
#include <string>
#include <fstream>

using namespace std;

//*****************************************************************************************************

struct Customer
{
	char name[51];
	char address[51];
	double accountBalance;
	int id;
};

//*****************************************************************************************************

int getChoice();
void handleMenu(fstream&);
void addRecord(fstream&);
void displayOneCustomer(fstream&);
void displayAllCustomer(fstream&);
void deleteRecord(fstream&); 
void editRecord(fstream&); 


//*****************************************************************************************************

int main()
{
	fstream myData;

	myData.open("records.dat", ios::app | ios::in | ios::out | ios::binary);

	if (myData.fail())
	{
		cout << "ERROR: File cannot be opened.";
	}
	else
	{
		handleMenu(myData);

		myData.close();
	}

	return 0;
}

//*****************************************************************************************************

int getChoice()
{
	int menuChoice;
	const int ADD_RECORD = 1;
	const int DISPLAY_ONE_CUSTOMER = 2;
	const int EDIT_RECORD = 3;
	const int DELETE_RECORD = 4;
	const int DISPLAY_ALL_CUSTOMER = 5;
	const int QUIT = 6;

	cout << "Please enter: ";
	cin >> menuChoice;

	while (menuChoice < ADD_RECORD || menuChoice > QUIT)
	{
		cout << "Please choose an option between " << ADD_RECORD
			<< " and " << QUIT << ": ";
		cin >> menuChoice;
	}

	return menuChoice;
}

//*****************************************************************************************************

void handleMenu(fstream& myData)
{
	int menuChoice;
	const int ADD_RECORD = 1;
	const int DISPLAY_ONE_CUSTOMER = 2;
	const int EDIT_RECORD = 3;
	const int DELETE_RECORD = 4; 
	const int DISPLAY_ALL_CUSTOMER = 5;
	const int QUIT = 6;
	int totalRecords;
	string line(50, '*');

	do
	{
		cout << line << endl
			<< ADD_RECORD << ".\tEnter new records into the file." << endl
			<< DISPLAY_ONE_CUSTOMER << ".\tDisplay a selected record." << endl
			<< EDIT_RECORD << ".\tEdit a selected record." << endl
			<< DELETE_RECORD << ".\tDelete a selected record. " << endl
			<< DISPLAY_ALL_CUSTOMER << ".\tDisplay all records." << endl
			<< QUIT << ".\tQuit" << endl << endl;

		menuChoice = getChoice();

		switch (menuChoice)
		{
		case ADD_RECORD:

			addRecord(myData);

			break;
		case DISPLAY_ONE_CUSTOMER:

			displayOneCustomer(myData);

			break;
		case EDIT_RECORD:
			editRecord(myData); 
			break;
		case DELETE_RECORD: 
			deleteRecord(myData); 
			break; 
		case DISPLAY_ALL_CUSTOMER:
			displayAllCustomer(myData);
			break;
		case QUIT:
			cout << "Goodbye!" << endl << endl;

		}
	} while (menuChoice != QUIT);
}

//*****************************************************************************************************

void addRecord(fstream& myData)
{
	const int SIZE = 50;
	Customer newCustomer;

	cin.ignore();

	cout << "Enter customer name: ";
	cin.getline(newCustomer.name, SIZE);

	cout << "Enter customer address: ";
	cin.getline(newCustomer.address, SIZE);

	cout << "Enter customer ID: ";
	cin >> newCustomer.id;

	cout << "Enter account balance: ";
	cin >> newCustomer.accountBalance;

	cout << endl;

	myData.open("records.dat", ios::binary |ios::app);
	myData.seekp(0L, ios::end);

	myData.write(reinterpret_cast<char*>(&newCustomer), sizeof(newCustomer));
	myData.close(); 
}

//*****************************************************************************************************

void displayOneCustomer(fstream& myData)
{
	Customer lookedUpCustomer;
	long recNum;

	cout << "Please enter the record you want displayed: ";
	cin >> recNum;
	cout << endl;
	myData.open("records.dat", ios::binary | ios::in);
	myData.seekg((recNum - 1) * sizeof(lookedUpCustomer), ios::beg);
	myData.read(reinterpret_cast<char*>(&lookedUpCustomer), sizeof(lookedUpCustomer));

	cout << "Name: ";
	cout << lookedUpCustomer.name << endl;

	cout << "Address: ";
	cout << lookedUpCustomer.address << endl;

	cout << "ID: ";
	cout << lookedUpCustomer.id << endl;

	cout << "Account Balance: ";
	cout << lookedUpCustomer.accountBalance << endl;

	cout << endl;
	myData.close(); 
}


//*****************************************************************************************************

void displayAllCustomer(fstream& myData)
{
	Customer lookedUpCustomer;
	long recNum;
	int totalRecords;
	myData.open("records.dat", ios::in | ios::binary);
	myData.clear(); 
	myData.seekg(0L, ios::beg); 

	while (myData.read(reinterpret_cast<char*>(&lookedUpCustomer), sizeof(lookedUpCustomer)))
	{
		cout << "Name: ";
		cout << lookedUpCustomer.name << endl;

		cout << "Address: ";
		cout << lookedUpCustomer.address << endl;

		cout << "ID: ";
		cout << lookedUpCustomer.id << endl;

		cout << "Account Balance: ";
		cout << lookedUpCustomer.accountBalance << endl;

		cout << endl;
	}
	myData.close(); 
}

//*****************************************************************************************************

void deleteRecord(fstream & custFile)
{
	long recNum = 0;

	cout << "Please enter the record you want delete: ";
	cin >> recNum;
	cout << endl;
	
	Customer c;
	int Rec = 0;
	custFile.open("records.dat", ios::in | ios::out | ios::binary);
	if (custFile.fail())
	{
		cout << "\nError opening file.\n";
		custFile.close();
		exit(0);
	}

	strcpy_s(c.name, "-");  // indicates deletion of record
	custFile.seekp((recNum - 1) * sizeof(c), ios::beg);
	custFile.write(reinterpret_cast<char*>(&c), sizeof(c));
	custFile.close();
	custFile.open("records.dat", ios::in | ios::binary);
	fstream tempFile("temp.dat", ios::out | ios::binary);

	custFile.read(reinterpret_cast<char*>(&c), sizeof(c));
	while (custFile)
	{
		tempFile.write(reinterpret_cast<char*>(&c), sizeof(c));
		custFile.read(reinterpret_cast<char*>(&c), sizeof(c));
	}

	custFile.close();
	tempFile.close();

	tempFile.open("temp.dat", ios::in | ios::binary);
	custFile.open("records.dat", ios::out | ios::binary);

	tempFile.read(reinterpret_cast<char*>(&c), sizeof(c));
	while (!tempFile.eof())
	{
		if (c.name[0] != '-')
		{
			custFile.write(reinterpret_cast<char*>(&c), sizeof(c));
		}
		tempFile.read(reinterpret_cast<char*>(&c), sizeof(c));
	}

	tempFile.close();
	custFile.close();
	cout << "\nDeletion successful.\n";
}

//*****************************************************************************************************

void editRecord(fstream& myData)
{
	Customer newCustomer;
	long recNum;

	cout << "Please enter the record number you want to change: ";
	cin >> recNum;
	cout << endl;
	cout << "current information: " << endl; 
	myData.open("records.dat", ios::binary | ios::in | ios::out );
	myData.seekg((recNum - 1) * sizeof(newCustomer), ios::beg);
	myData.read(reinterpret_cast<char*>(&newCustomer), sizeof(newCustomer));

	cout << "Name: ";
	cout << newCustomer.name << endl;

	cout << "Address: ";
	cout << newCustomer.address << endl;

	cout << "ID: ";
	cout << newCustomer.id << endl;

	cout << "Account Balance: ";
	cout << newCustomer.accountBalance << endl;

	cout << endl;

	cin.ignore();

	cout << "Enter new customer name: ";
	cin.getline(newCustomer.name, 51);

	cout << "Enter new customer address: ";
	cin.getline(newCustomer.address, 51);

	cout << "Enter new customer ID: ";
	cin >> newCustomer.id;

	cout << "Enter new account balance: ";
	cin >> newCustomer.accountBalance;

	cout << endl;
	 
	myData.clear(); 
	myData.seekp((recNum - 1) * sizeof(newCustomer), ios::beg);
	myData.write(reinterpret_cast<char*>(&newCustomer), sizeof(newCustomer));
	myData.close(); 
}

//*****************************************************************************************************
/*

****************************************
1.  Enter new records into the file.
2.  Search for a particular customer record and display it.
3.  Count customer record.
4.  Display the contents of the entire file.
5.  Quit

Please enter: 1
Enter customer name: John Doe
Enter customer address: 123 Webster St.
Enter customer ID: 1001
Enter account balance: 10.5

****************************************
1.  Enter new records into the file.
2.  Search for a particular customer record and display it.
3.  Count customer record.
4.  Display the contents of the entire file.
5.  Quit

Please enter: 3
There are 1 customer records in the file.

****************************************
1.  Enter new records into the file.
2.  Search for a particular customer record and display it.
3.  Count customer record.
4.  Display the contents of the entire file.
5.  Quit

Please enter: 1
Enter customer name: Jane Doe
Enter customer address: 123 Gorlok St.
Enter customer ID: 1002
Enter account balance: 0

****************************************
1.  Enter new records into the file.
2.  Search for a particular customer record and display it.
3.  Count customer record.
4.  Display the contents of the entire file.
5.  Quit

Please enter: 3
There are 2 customer records in the file.

****************************************
1.  Enter new records into the file.
2.  Search for a particular customer record and display it.
3.  Count customer record.
4.  Display the contents of the entire file.
5.  Quit

Please enter: 2
Please enter the record you want displayed: 1

Name: Jane Doe
Address: 123 Gorlok St.
ID: 1002
Account Balance: 0

****************************************
1.  Enter new records into the file.
2.  Search for a particular customer record and display it.
3.  Count customer record.
4.  Display the contents of the entire file.
5.  Quit

Please enter: 2
Please enter the record you want displayed: 0

Name: John Doe
Address: 123 Webster St.
ID: 1001
Account Balance: 10.5

****************************************
1.  Enter new records into the file.
2.  Search for a particular customer record and display it.
3.  Count customer record.
4.  Display the contents of the entire file.
5.  Quit

Please enter: 4

Name: John Doe
Address: 123 Webster St.
ID: 1001
Account Balance: 10.5

Name: Jane Doe
Address: 123 Gorlok St.
ID: 1002
Account Balance: 0

****************************************
1.  Enter new records into the file.
2.  Search for a particular customer record and display it.
3.  Count customer record.
4.  Display the contents of the entire file.
5.  Quit

Please enter: 5
Goodbye!

*/
//*****************************************************************************************************