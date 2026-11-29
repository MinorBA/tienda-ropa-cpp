#pragma once
#include<iostream>
#include<sstream>
using namespace std;

class CamisAbstr
{
protected:
	double precio;
	string color;
	string codigo;

public:
	CamisAbstr();
	CamisAbstr(double precio, string color, string codigo);
	virtual ~CamisAbstr();
	virtual double getCosto() = 0;
	virtual string getColor() = 0;
	virtual string getcodigo() = 0;
	virtual string toString() = 0;
};

