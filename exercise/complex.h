#pragma once
class Complex
{
private:
	float re, img;
public:
	Complex(float r = 0, float i = 0);
	void afficher()const;
	Complex operator=(const Complex&);
	Complex operator+(const Complex&)const;
	Complex operator-(const Complex&)const;
	Complex operator*(const Complex&)const;
	Complex operator/(const Complex&)const;
	Complex conjugue();
};

