#include "MangaLarga.h"

MangaLarga::MangaLarga()
{
	this->lisa = false;
}

MangaLarga::MangaLarga(double precio, string color, string codigo, bool lisa) : CamisAbstr(precio, color, codigo)
{
	this->lisa = lisa;
}

MangaLarga::~MangaLarga()
{
}

double MangaLarga::getCosto()
{
	return precio;
}

string MangaLarga::getColor()
{
	return color;
}

string MangaLarga::getcodigo()
{
	return codigo;
}

string MangaLarga::toString()
{
	stringstream s;
	s << "--------------MANGA LARGA---------------" << endl;
	if (lisa == true)
	{
		s << "------------LISA--------------" << endl;
	}
	else
	{
		s << "-----------NO LISA------------" << endl;
	}
	s << "  Codigo...." << codigo << endl
		<< "  Color....." << color << endl
		<< "  Precio...." << precio << endl
		<< "-------------------------------------" << endl;
	return s.str();
}
