#pragma once
#include <iostream>
using namespace std;
class Complex
{
private:
	float re;
	float img;
public:
	Complex(float, float);
	void afficher();
	Complex operator+(const Complex) const;
	Complex &  operator+=(const Complex);
	Complex & operator=(const Complex &);
	int operator==(const Complex);
	Complex operator-(const Complex) const;
	Complex & operator-=(const Complex);
	Complex operator*(const Complex) const;
	Complex & operator*=(const Complex);
	Complex operator/(const Complex) const;
	Complex & operator/=(const Complex);

};

