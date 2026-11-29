#include "DeVestir.h"

DeVestir::DeVestir()
{
	this->casimir = false;
}

DeVestir::DeVestir(double precio, string color, string codigo, bool casimir) : PantalonAbstr(precio, color, codigo)
{
	this->casimir = casimir;
}

DeVestir::~DeVestir()
{
}

double DeVestir::getCosto()
{
	return precio;
}

string DeVestir::getColor()
{
	return color;
}

string DeVestir::getcodigo()
{
	return codigo;
}

string DeVestir::toString()
{
	stringstream s;
	s << "----------------DE VESTIR-----------------" << endl;
	if (casimir == true)
	{
		s << "------------CASIMIR--------------" << endl;
	}
	else
	{
		s << "-----------NO CASIMIR------------" << endl;
	}
	s << "  Codigo...." << codigo << endl
		<< "  Color....." << color << endl
		<< "  Precio...." << precio << endl
		<< "----------------------------------------" << endl;
	return s.str();
}
