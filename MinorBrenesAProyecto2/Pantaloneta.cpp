#include "Pantaloneta.h"

Pantaloneta::Pantaloneta()
{
	this->estampa = false;
}

Pantaloneta::Pantaloneta(double precio, string color, string codigo, bool estampa) : PantalonAbstr(precio, color, codigo)
{
	this->estampa = estampa;
}

Pantaloneta::~Pantaloneta()
{
}

double Pantaloneta::getCosto()
{
	return precio;
}

string Pantaloneta::getColor()
{
	return color;
}

string Pantaloneta::getcodigo()
{
	return codigo;
}

string Pantaloneta::toString()
{
	stringstream s;
	s << "--------------PANTALONETA---------------" << endl;
	if (estampa == true)
	{
		s << "------------ESTAMPADA--------------" << endl;
	}
	else
	{
		s << "-----------NO ESTAMPADA--------------" << endl;
	}
	s << "  Codigo...." << codigo << endl
		<< "  Color....." << color << endl
		<< "  Precio...." << precio << endl
		<< "-------------------------------------" << endl;
	return s.str();
}
