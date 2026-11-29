#include "Bota.h"

Bota::Bota()
{
	this->alta = false;
}

Bota::Bota(double precio, string color, string codigo, bool alta) : ZapatoAbstr(precio, color, codigo)
{
	this->alta = alta;
}

Bota::~Bota()
{
}

double Bota::getCosto()
{
	return precio;
}

string Bota::getColor()
{
	return color;
}

string Bota::getcodigo()
{
	return codigo;
}

string Bota::toString()
{
	stringstream s;
	s << "----------------BOTA-----------------" << endl;
	if (alta == true)
	{
		s << "------------ALTA--------------" << endl;
	}
	else
	{
		s << "-----------PEQUEÑA--------------" << endl;
	}
	s << "  Codigo...." << codigo << endl
		<< "  Color....." << color << endl
		<< "  Precio...." << precio << endl
		<< "-------------------------------------" << endl;
	return s.str();
}
