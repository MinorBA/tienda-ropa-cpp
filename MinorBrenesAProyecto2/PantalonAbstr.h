#pragma once
#include<iostream>
#include<sstream>
using namespace std;

class PantalonAbstr
{
protected:
	double precio;
	string color;
	string codigo;

public:
	PantalonAbstr();
	PantalonAbstr(double precio, string color, string codigo);
	virtual ~PantalonAbstr();
	virtual double getCosto() = 0;
	virtual string getColor() = 0;
	virtual string getcodigo() = 0;
	virtual string toString() = 0;
};

