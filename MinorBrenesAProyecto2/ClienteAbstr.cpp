#include "ClienteAbstr.h"

ClienteAbstr::ClienteAbstr()
{
	this->nombre = "";
	this->cedula = "";
	this->corrElec = "";
	this->pagoSuscrip = false;
	this->ciudad = "";
	this->pais = "";
}

ClienteAbstr::ClienteAbstr(string nombre, string cedula, string corrElec, bool pagoSuscrip, string ciudad, string pais)
{
	this->nombre = nombre;
	this->cedula = cedula;
	this->corrElec = corrElec;
	this->pagoSuscrip = pagoSuscrip;
	this->ciudad = ciudad;
	this->pais = pais;
}

ClienteAbstr::~ClienteAbstr()
{
}
