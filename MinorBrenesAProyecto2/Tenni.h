#pragma once
#include "ZapatoAbstr.h"
class Tenni :
    public ZapatoAbstr
{
private:
	bool adidas;
public:
	Tenni();
	Tenni(double precio, string color, string codigo, bool adidas);
	~Tenni();
	double getCosto();
	string getColor();
	string getcodigo();
	string toString();
};

