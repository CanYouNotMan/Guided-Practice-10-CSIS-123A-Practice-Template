/*
Nick Ha

Triangle.h
7/28/2025
Guided Practice 10
*/
#pragma once
#ifndef TRIANGLE_H
#define TRIANGLE_H

#include <stdexcept>
#include <iostream>
#include <cmath>

//Only best way to use template is to put definition into Header file itself
template <typename T>
class Triangle
{
private:
	T base;
	T height;
public:
	// constructor
	Triangle(T b, T h) : base(b), height(h)
	{
		if (b < 0 || h < 0)
		{
			throw std::invalid_argument("base and height should only be positive and a integer or double");
		}
		base = b;
		height = h;
	}


	T area() const { return (0.5 * base * height); }
	T perimeter() const { return base + height + std::sqrt((base * base) + (height * height)); }
	void displayTri() const {
		std::cout << "Triangle Base: " << base << " Triangle Height: "
			<< height << std::endl;
		std::cout << "Area: " << area() << std::endl;
		std::cout << "Perimeter: " << perimeter() << std::endl;
	}
};

#endif // !TRIANGLE_H
