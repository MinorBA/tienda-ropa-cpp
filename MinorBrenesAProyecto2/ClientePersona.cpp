#include "ClientePersona.h"

ClientePersona::ClientePersona()
{
	this->nacionalidad = "";
	this->canTrajesVendidos = 0;
	this->canTrajesIncorporados = 0;
}

ClientePersona::ClientePersona(string nombre, string cedula, string corrElec, bool pagoSuscrip, string ciudad, string pais, string nacionalidad)
	: ClienteAbstr(nombre, cedula, corrElec, pagoSuscrip, ciudad, pais)
{
	this->nacionalidad = nacionalidad;
}

ClientePersona::~ClientePersona()
{
}

void ClientePersona::actualizar(int canTrajesVendidos, int canTrajesIncorporados)
{
	this->canTrajesVendidos += canTrajesVendidos;
	this->canTrajesIncorporados += canTrajesIncorporados;
}

int ClientePersona::getCanTrajes()
{
	return canTrajesVendidos;
}

string ClientePersona::toString()
{
	stringstream s;
	s << "-----------------------------PERSONA----------------------------" << endl;
	s << "Nombre: " << nombre << endl
		<< "Cedula: " << cedula << endl
		<< "Correo electronico: " << corrElec << endl
		<< "Ciudad: " << ciudad << endl
		<< "pais: " << pais << endl
		<< "nacionaliad: " << nacionalidad << endl;
	if (pagoSuscrip == true)
	{
		s << "Este cliente esta suscrito" << endl;
		mostrarCanTrajes();
	}
	if (pagoSuscrip == false)
		s << "Este cliente No esta suscrito" << endl;
	s << "-----------------------------------------------------------------" << endl;
	return s.str();
}

void ClientePersona::mostrarCanTrajes()
{
	cout << "---------------Observando los trajes vendidos--------------------" << endl;
	cout << "La cantidad actual de trajes vendidos es: " << canTrajesVendidos << endl;
	cout << "La cantidad actual de trajes incorporados es: " << canTrajesVendidos << endl;
	cout << "-----------------------------------------------------------------" << endl;
}