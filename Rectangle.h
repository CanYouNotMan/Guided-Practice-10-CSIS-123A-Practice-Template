/*
Nick Ha

Rectangle.h
7/28/2025
Guided Practice 10
*/
#pragma once
#ifndef RECTANGLE_H
#define RECTANGLE_H

#include <stdexcept>
template <typename T>

class Rectangle
{
private:
	T width;
	T height;
public:
	//constructures
	Rectangle(T w, T h) : width(w), height(h)
	{
		if (w < 0 || h < 0)
		{
			throw::std::invalid_argument("width and height should only be positive and integer or double");
		}
		width = w;
		height = h;
	}

	T area() const { return width * height; }
	T perimeter() const { return 2 * (height + width); }
	void displayRec() const {
		std::cout << "Rectangle Width: " << width << " Rectangle Height: "
			<< height << std::endl;
		std::cout << "Area: " << area() << std::endl;
		std::cout << "Perimeter: " << perimeter() << std::endl;
	}
};

#endif // !RECTANGLE_H