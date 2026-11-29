#include "Traslado.h"

Traslado::Traslado()
{
	this->codigo = "";
	this->pais = "";
	this->ciudad = "";
	this->costo = 0.0;
}

Traslado::Traslado(string codigo, string pais, string ciudad, double costo)
{
	this->codigo = codigo;
	this->pais = pais;
	this->ciudad = ciudad;
	this->costo = costo;
}

Traslado::~Traslado()
{
}

string Traslado::getCodigo()
{
	return codigo;
}

string Traslado::getPais()
{
	return pais;
}

string Traslado::getciudad()
{
	return ciudad;
}

double Traslado::getCosto()
{
	return costo;
}

void Traslado::setCodigo(string codigo)
{
	this->codigo = codigo;
	
}

void Traslado::setPais(string pais)
{
	this->pais = pais;

}

void Traslado::setciudad(string ciudad)
{	
	this->ciudad = ciudad;
	
}

void Traslado::setCosto(double costo)
{
	this->costo = costo;
}

string Traslado::toString()
{
	stringstream s;
	s << codigo << "\t" << pais << "\t" << ciudad << "\t" << costo << endl;
	return s.str();
}
