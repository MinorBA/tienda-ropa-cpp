#include "Camiseta.h"

Camiseta::Camiseta()
{
	this->cuelloV = false;
}

Camiseta::Camiseta(double precio, string color, string codigo, bool cuelloV) : CamisAbstr(precio, color, codigo)
{
	this->cuelloV = cuelloV;
}

Camiseta::~Camiseta()
{
}

double Camiseta::getCosto()
{
	return precio;
}

string Camiseta::getColor()
{
	return color;
}

string Camiseta::getcodigo()
{
	return codigo;
}

string Camiseta::toString()
{
	stringstream s;
	s << "--------------CAMISETA---------------" << endl;
	if (cuelloV == true)
	{
		s << "-----------CON CUELLO V--------------" << endl;
	}
	else
	{
		s << "-----------SIN CUELLO V--------------" << endl;
	}
	s << "  Codigo...." << codigo << endl
		<< "  Color....." << color << endl
		<< "  Precio...." << precio << endl
		<< "-------------------------------------" << endl;
	return s.str();
}
