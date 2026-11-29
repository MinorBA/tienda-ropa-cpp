#pragma once
#include "ZapatoAbstr.h"
class Ejecutivo :
    public ZapatoAbstr
{
private:
	bool fino;
public:
	Ejecutivo();
	Ejecutivo(double precio, string color, string codigo, bool fino);
	~Ejecutivo();
	double getCosto();
	string getColor();
	string getcodigo();
	string toString();
};

