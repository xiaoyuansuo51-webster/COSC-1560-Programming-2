//Xiaoyuan Suo

#include <iostream>
using namespace std; 

//*************************************************************************************

const int COLS = 4;

//*************************************************************************************

void getProfit(float[][COLS], int); 

//*************************************************************************************

int main()
{
	const int ROWS = 3;

	float profit[ROWS][COLS];	// defines profit as a 2 dimensional array

	getProfit(profit, ROWS); 

	return 0;
}

//*************************************************************************************

void getProfit(float profit[][COLS], int rows)
{
	cout << "Please input profit" << endl;
	for (int row_pos = 0; row_pos < rows; row_pos++)
	{
		for (int col_pos = 0; col_pos < COLS; col_pos++)
		{
			cout << "ROW #" << row_pos + 1 
				 << "COL #" << col_pos + 1 << ": "; 
			cin >> profit[row_pos][col_pos];
		}
	}
}

//*************************************************************************************