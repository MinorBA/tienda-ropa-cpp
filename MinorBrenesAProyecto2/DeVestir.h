#pragma once
#include "PantalonAbstr.h"
class DeVestir :
    public PantalonAbstr
{
private:
	bool casimir;
public:
	DeVestir();
	DeVestir(double precio, string color, string codigo, bool casimir);
	~DeVestir();
	double getCosto();
	string getColor();
	string getcodigo();
	string toString();

};

