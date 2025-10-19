#include "Complex.h"

Complex::Complex(float re, float img):img(img), re(re)
{
}

void Complex::afficher()
{
	if (this->img > 0) {
		if (this->re == 0)
			cout << "Le nbr est : " << this->img << "i" << endl;
		else
			cout << "Le nbr est : " << this->re << " + " << this->img << "i" << endl;
	}
	else if (this->img == 0)
		cout << "Le nbr est : " << this->re << endl;
	
	else
		cout << "Le nbr est : " << this->re << " - " << -( this->img) << "i" << endl;
}

Complex Complex::operator+(const Complex C1)const
{
	Complex C2(0,0);
	C2.re = this->re + C1.re;
	C2.img = this->img + C1.img;
	return C2;
}

Complex & Complex::operator+=(const Complex C1)
{
	this->re = this->re + C1.re;
	this->img = this->img + C1.img;
	return * this;
}

Complex & Complex::operator=(const Complex & C) 
{
	this->re = C.re;
	this->img = C.img;
	return * this;
}

int Complex::operator==(const Complex C1)
{
	if (this->re == C1.re && this->img == C1.img)
		return 1;
	else
		return 0;
}

Complex Complex::operator-(const Complex C1) const
{
	Complex C2(0, 0);
	C2.re = this->re - C1.re;
	C2.img = this->img - C1.img;
	return C2;
}

Complex & Complex::operator-=(const Complex C1)
{
	this->re = this->re - C1.re;
	this->img = this->img - C1.img;
	return *this;
}

Complex Complex::operator*(const Complex C1) const
{
	Complex C2(0, 0);
	C2.re = this->re * C1.re - this->img * C1.img;
	C2.img = this->re * C1.img + this->img * C1.re;
	return C2;
}

Complex & Complex::operator*=(const Complex C1)
{
	float ree = this->re * C1.re - this->img * C1.img;
	float imag = this->re * C1.img + this->img * C1.re;
	this->re = ree;
	this->img = imag;
	return * this;
}

Complex Complex::operator/(const Complex C1) const
{
	if(C1.re == 0 && C1.img == 0)
	{
		cout << "Impossible de diviser sur 0 !" << endl;
		exit(-1);
	}
	Complex C2(0, 0);
	C2.re = (this->re * C1.re + this->img * C1.img)/(C1.re* C1.re + C1.img* C1.img);
	C2.img =(this->img * C1.re - this->re * C1.img) / (C1.re * C1.re + C1.img * C1.img);
	return C2;
}

Complex & Complex::operator/=(const Complex C1)
{
	if (C1.re == 0 && C1.img == 0)
	{
		cout << "Impossible de diviser sur 0 !" << endl;
		exit(-1);
	}
	else
	{
		float ree = (this->re * C1.re + this->img * C1.img) / (C1.re * C1.re + C1.img * C1.img);
		float imag = (this->img * C1.re - this->re * C1.img) / (C1.re * C1.re + C1.img * C1.img);
		this->re = ree;
		this->img = imag;
		return *this;
	}
}