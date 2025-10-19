#include "complex.h"
#include <iostream>
#include <math.h>
using namespace std;

Complex::Complex(float r, float i)
{
	re = r; img = i;
}

void Complex::afficher()const
{
	if (img >= 0)
		cout << re << "+" << img << "i\n";
	else
		cout << re << img << "i\n";
}

Complex Complex::operator=(const Complex& c)
{
	this->re = c.re;
	this->img = c.img;
	return *this ;
}
Complex Complex::operator+(const Complex& c)const
{
	return Complex(this->re + c.re, this->img + c.img);
}

Complex Complex::operator-(const Complex& c) const
{
	return Complex(this->re-c.re,this->img-c.img);
}

Complex Complex::operator*(const Complex& c) const
{ 
	Complex r;
		r.re = (this->re * c.re) - (this->img * c.img);
		r.img = (this->re * c.img) + (this->img * c.re);
	return r ;
}

Complex Complex::operator/(const Complex& c) const
{
	Complex r;
	int deno = (pow(c.re, 2) + pow(c.img, 2));
	if (deno != 0) {
		r.re = ((this->re * c.re) - (this->img * c.img)) / deno;
		r.img = ((this->re * c.img) + (this->img * c.re)) / deno;
	}
	else
	{
		cout << "division impossible" << endl;
	}

	return r ;
}


Complex Complex::conjugue()
{
	return Complex(re, -img);
}
int main() {
	Complex c1(2,3), c2(1,4);
	Complex c3 = c1;
	c3.afficher();
	c3 = c1 + c2;
	c3.afficher();
	c3 = c1 - c2;
	c3.afficher();
	c3 = c1 * c2;
	c3.afficher();
	c3 = c1 / c2;
	c3.afficher();

}