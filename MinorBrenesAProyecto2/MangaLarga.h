#pragma once
#include "CamisAbstr.h"
class MangaLarga :
    public CamisAbstr
{
private:
	bool lisa;
public:
	MangaLarga();
	MangaLarga(double precio, string color, string codigo, bool lisa);
	~MangaLarga();
	double getCosto();
	string getColor();
	string getcodigo();
	string toString();
};

