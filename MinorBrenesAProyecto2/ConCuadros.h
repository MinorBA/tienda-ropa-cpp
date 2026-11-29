#pragma once
#include "CamisAbstr.h"
class ConCuadros :
    public CamisAbstr
{
private:
	bool grande;
public:
	ConCuadros();
	ConCuadros(double precio, string color, string codigo, bool grande);
	~ConCuadros();
	double getCosto();
	string getColor();
	string getcodigo();
	string toString();
};

