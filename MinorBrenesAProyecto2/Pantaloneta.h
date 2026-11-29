#pragma once
#include "PantalonAbstr.h"
class Pantaloneta :
    public PantalonAbstr
{
private:
	bool estampa;
public:
	Pantaloneta();
	Pantaloneta(double precio, string color, string codigo, bool estampa);
	~Pantaloneta();
	double getCosto();
	string getColor();
	string getcodigo();
	string toString();
};

