#pragma once
#include "ZapatoAbstr.h"
class Bota :
    public ZapatoAbstr
{
private:
	bool alta;
public:
	Bota();
	Bota(double precio, string color, string codigo, bool alta);
	~Bota();
	double getCosto();
	string getColor();
	string getcodigo();
	string toString();
};

