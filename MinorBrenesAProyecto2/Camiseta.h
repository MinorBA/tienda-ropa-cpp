#pragma once
#include "CamisAbstr.h"
class Camiseta :
    public CamisAbstr
{
private:
	bool cuelloV;
public:
	Camiseta();
	Camiseta(double precio, string color, string codigo, bool cuelloV);
	~Camiseta();
	double getCosto();
	string getColor();
	string getcodigo();
	string toString();
};

