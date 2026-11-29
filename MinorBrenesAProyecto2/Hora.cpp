#include "Hora.h"

Hora::Hora()
{
	this->minutos = 0;
	this->horas = 0;
}

Hora::Hora(int hor, int min)
{
	this->horas = hor;
	this->minutos = min;
}

Hora::~Hora()
{
}

int Hora::getHoras()
{
	return this->horas;
}

void Hora::setHoras(int hor)
{
	this->horas = hor;
}

int Hora::getMinutos()
{
	return this->minutos;
}

void Hora::setMinutos(int min)
{
	this->minutos = min;
}

string Hora::toString()
{
	stringstream s;
	s << this->horas << ":" << this->minutos;
	return s.str();
}
