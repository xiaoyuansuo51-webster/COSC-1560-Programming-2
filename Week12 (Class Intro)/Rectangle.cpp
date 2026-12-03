//Rectangle.cpp
// this line ensures that you are using the the header file
// any file made by you should be in quotes, not < >
#include "Rectangle.h" 

//now let's define all the functions

//*******************************************************************
//	setLength
//
// task:	This member function of the class Rectangle receives
//	the length of the Rectangle object that calls it and
//	places that value in the member data called length.
// data in: the length of the rectangle
// data out: none
//
//********************************************************************


void Rectangle::setLength(float side_l)
{

	length = side_l;
}

//*******************************************************************
//	setWidth
//
// task:	This member function of the class Rectangle receives the
//	the width of the Rectangle object that calls it and
//	places that value in the member data called width.
// data in: the width of the rectangle
// data out: none
//
//********************************************************************

void Rectangle::setWidth(float side_w)
{

	width = side_w;
}


//*******************************************************************
//
//		getLength
//	task:	This member function of the class Rectangle returns
//		the length of the Rectangle object that calls it.
//	data in:	none
// data returned: length
//
//******************************************************************** 

float Rectangle::getLength()
{
	return length;

}

//*******************************************************************
//	getWidth
//
// task:	This member function of the class Rectangle returns
//	the width of the Rectangle object that calls it.
// data in:	none
// data returned: width
//
//********************************************************************

float Rectangle::getWidth()
{
	return width;
}

//*******************************************************************
//	findArea
//
// task:	This member function of the class Rectangle
//	calculates the area of the object that calls it.
// data in:	none (uses the values of member data length &
//	width)
// data returned: area
//
//********************************************************************

double Rectangle::findArea()
{
	return length * width;
}

//*******************************************************************
//	findPerimeter
//
// task:	This member function of the class Rectangle
//	calculates the perimeter of the object that calls it
// data in:	none (uses the values of member data length &
//	width)
// data returned: perimeter
//
//********************************************************************

double Rectangle::findPerimeter()
{

	return ((2 * length) + (2 * width));
}
