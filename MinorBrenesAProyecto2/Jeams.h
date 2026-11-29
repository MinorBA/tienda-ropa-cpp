#pragma once
#include "PantalonAbstr.h"
class Jeams :
    public PantalonAbstr
{
private:
	bool ajustado;
public:
	Jeams();
	Jeams(double precio, string color, string codigo, bool ajustado);
	~Jeams();
	double getCosto();
	string getColor();
	string getcodigo();
	string toString();
};

