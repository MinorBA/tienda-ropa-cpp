#include "Jeams.h"

Jeams::Jeams()
{
	this->ajustado = false;
}

Jeams::Jeams(double precio, string color, string codigo, bool ajustado) : PantalonAbstr(precio, color, codigo)
{
	this->ajustado = ajustado;
}

Jeams::~Jeams()
{
}

double Jeams::getCosto()
{
	return precio;
}

string Jeams::getColor()
{
	return color;
}

string Jeams::getcodigo()
{
	return codigo;
}

string Jeams::toString()
{
	stringstream s;
	s << "----------------JEAMS-----------------" << endl;
	if (ajustado == true)
	{
		s << "------------AJUSTADO--------------" << endl;
	}
	else
	{
		s << "-----------NO AJUSTADO------------" << endl;
	}
	s << "  Codigo...." << codigo << endl
		<< "  Color....." << color << endl
		<< "  Precio...." << precio << endl
		<< "----------------------------------------" << endl;
	return s.str();
}
