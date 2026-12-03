// Xiaoyuan Suo
//this program demonstrates how to define a private member function
//******************************************************************

#ifndef FLOORPRICE_H
#define FLOORPRICE_H

//******************************************************************

class FloorPrice
{
private:
	// you can also add other variables such as floor type, 
	// material choice etc. 
	double unit_price; 
	int width,
		length; 
	// utility function that calculates the price
	double calculate() const; 
public: 
	//constructor with default arugment;
	//unit price is 10 dollars by default
	FloorPrice(int = 0, int = 0, double = 10.0 );

	// you can add other setters and getters here
	//......
	
	//displays the final price 
	void display() const; 
};

//******************************************************************

#endif


