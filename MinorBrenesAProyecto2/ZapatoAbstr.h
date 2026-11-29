#pragma once
#include<iostream>
#include<sstream>
using namespace std;

class ZapatoAbstr
{
protected:
	double precio;
	string color;
	string codigo;

public:
	ZapatoAbstr();
	ZapatoAbstr(double precio, string color, string codigo);
	virtual ~ZapatoAbstr();
	virtual double getCosto() = 0;
	virtual string getColor() = 0;
	virtual string getcodigo() = 0;
	virtual string toString() = 0;
};

