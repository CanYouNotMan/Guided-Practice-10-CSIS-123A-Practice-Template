/*
Nick Ha

main.cpp
7/28/2025
Guided Practice 10
*/
#include <iostream>

#include "Rectangle.h"
#include "Triangle.h"

int main()
{
	double w, h;
	std::cout << "Enter a width and height: " << std::endl;
	std::cin >> w >> h;

	try {
		Rectangle<double> rect1(w, h);
		rect1.displayRec();
	}
	catch (const std::invalid_argument& e)
	{
		std::cerr << "failed to create Rectangle: " << e.what() << std::endl;
	}

	try {
		Triangle<double> tri1(w, h);
		tri1.displayTri();
	}
	catch (const std::invalid_argument& e)
	{
		std::cerr << "failed to create Triangle: " << e.what() << std::endl;
	}



	return 0;
}