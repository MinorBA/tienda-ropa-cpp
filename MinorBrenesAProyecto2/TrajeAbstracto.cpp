#include "TrajeAbstracto.h"

TrajeAbstracto::TrajeAbstracto()
{
	this->precio = 0.0;
	this->codigo = "";
	this->tipo = "";
}

TrajeAbstracto::TrajeAbstracto(string tipo, string codigo)
{
	this->codigo = codigo;
	this->tipo = tipo;
}

TrajeAbstracto::~TrajeAbstracto()
{
}
