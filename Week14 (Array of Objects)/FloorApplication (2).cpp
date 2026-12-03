//Xiaoyuan Suo
//This program implements all member functions of FloorPrice class
//****************************************************************

#include "FloorPrice.h"
#include <iostream>
using namespace std; 

//****************************************************************
//define a private function like other functions

double FloorPrice::calculate() const
{
	double price = 0.0; 

	//floor_size * unit_price + installation fee
	price = width * length * unit_price + 100; 

	return price;
}

//****************************************************************

FloorPrice::FloorPrice(int width,
	int length, double unit_price)
{
	this->unit_price = unit_price; 
	this->width = width; 
	this->length = length; 
}

//****************************************************************
	
void FloorPrice::display() const
{
	cout << "Your total price is: "; 
	// calling a private member function
	cout << calculate() << endl; 
}