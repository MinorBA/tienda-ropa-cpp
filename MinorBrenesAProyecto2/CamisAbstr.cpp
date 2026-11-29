#include "CamisAbstr.h"

CamisAbstr::CamisAbstr()
{
	this->precio = 0.0;
	this->codigo = "";
	this->color = "";
}

CamisAbstr::CamisAbstr(double precio, string color, string codigo)
{
	this->precio = precio;
	this->codigo = codigo;
	this->color = color;
}

CamisAbstr::~CamisAbstr()
{
}
