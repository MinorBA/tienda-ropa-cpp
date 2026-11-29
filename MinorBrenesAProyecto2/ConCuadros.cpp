#include "ConCuadros.h"

ConCuadros::ConCuadros()
{
	this->grande = false;
}

ConCuadros::ConCuadros(double precio, string color, string codigo, bool grande) : CamisAbstr(precio, color, codigo)
{
	this->grande = grande;
}

ConCuadros::~ConCuadros()
{
}

double ConCuadros::getCosto()
{
	return precio;
}

string ConCuadros::getColor()
{
	return color;
}

string ConCuadros::getcodigo()
{
	return codigo;
}

string ConCuadros::toString()
{
	stringstream s;
	s << "--------------CON CUADROS---------------" << endl;
	if (grande == true)
	{
		s << "------------GRANDES--------------" << endl;
	}
	else
	{
		s << "-----------PEQUEÑOS--------------" << endl;
	}
	s << "  Codigo...." << codigo << endl
		<< "  Color....." << color << endl
		<< "  Precio...." << precio << endl
		<< "-------------------------------------" << endl;
	return s.str();
}
