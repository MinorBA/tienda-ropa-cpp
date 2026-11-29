#include "Ejecutivo.h"

Ejecutivo::Ejecutivo()
{
	this->fino = false;
}

Ejecutivo::Ejecutivo(double precio, string color, string codigo, bool fino) : ZapatoAbstr(precio, color, codigo)
{
	this->fino = fino;
}

Ejecutivo::~Ejecutivo()
{
}

double Ejecutivo::getCosto()
{
	return precio;
}

string Ejecutivo::getColor()
{
	return color;
}

string Ejecutivo::getcodigo()
{
	return codigo;
}

string Ejecutivo::toString()
{
	stringstream s;
	s << "----------------EJECUTIVO-----------------" << endl;
	if (fino == true)
	{
		s << "------------FINO--------------" << endl;
	}
	else
	{
		s << "-----------NO FINO--------------" << endl;
	}
	s << "  Codigo...." << codigo << endl
		<< "  Color....." << color << endl
		<< "  Precio...." << precio << endl
		<< "-------------------------------------" << endl;
	return s.str();
}
