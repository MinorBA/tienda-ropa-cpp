#include "Tenni.h"

Tenni::Tenni()
{
	this->adidas = false;
}

Tenni::Tenni(double precio, string color, string codigo, bool adidas) : ZapatoAbstr(precio, color, codigo)
{
	this->adidas = adidas;
}

Tenni::~Tenni()
{
}

double Tenni::getCosto()
{
	return precio;
}

string Tenni::getColor()
{
	return color;
}

string Tenni::getcodigo()
{
	return codigo;
}

string Tenni::toString()
{
	stringstream s;
	s << "----------------TENNI-----------------" << endl;
	if (adidas == true)
	{
		s << "------------ADIDAS--------------" << endl;
	}
	else
	{
		s << "-----------NO ADIDAS--------------" << endl;
	}
	s << "  Codigo...." << codigo << endl
		<< "  Color....." << color << endl
		<< "  Precio...." << precio << endl
		<< "-------------------------------------" << endl;
	return s.str();
}
