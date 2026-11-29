#include "PantalonAbstr.h"

PantalonAbstr::PantalonAbstr()
{
	this->precio = 0.0;
	this->codigo = "";
	this->color = "";
}

PantalonAbstr::PantalonAbstr(double precio, string color, string codigo)
{
	this->precio = precio;
	this->codigo = codigo;
	this->color = color;
}

PantalonAbstr::~PantalonAbstr()
{
}
