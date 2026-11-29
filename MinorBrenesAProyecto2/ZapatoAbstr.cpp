#include "ZapatoAbstr.h"

ZapatoAbstr::ZapatoAbstr()
{
	this->precio = 0.0;
	this->codigo = "";
	this->color = "";
}

ZapatoAbstr::ZapatoAbstr(double precio, string color, string codigo)
{
	this->precio = precio;
	this->codigo = codigo;
	this->color = color;
}

ZapatoAbstr::~ZapatoAbstr()
{
}
