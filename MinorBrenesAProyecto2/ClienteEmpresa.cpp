#include "ClienteEmpresa.h"

ClienteEmpresa::ClienteEmpresa()
{
	this->clienteFrecuente = false;
	this->canTrajesVendidos = 0;
	this->canTrajesIncorporados = 0;
}

ClienteEmpresa::ClienteEmpresa(string nombre, string cedula, string corrElec, bool pagoSuscrip, string ciudad, string pais, bool clienteFrecuente)
	: ClienteAbstr(nombre, cedula, corrElec, pagoSuscrip, ciudad, pais)
{
	this->clienteFrecuente = clienteFrecuente;
}

ClienteEmpresa::~ClienteEmpresa()
{
}

void ClienteEmpresa::actualizar(int canTrajesVendidos, int canTrajesIncorporados)
{
	this->canTrajesVendidos += canTrajesVendidos;
	this->canTrajesIncorporados += canTrajesIncorporados;
}

int ClienteEmpresa::getCanTrajes()
{
	return canTrajesVendidos;
}

string ClienteEmpresa::toString()
{
	stringstream s;
	s << "----------------------------EMPRESA------------------------------" << endl;
	s << "Nombre: " << nombre << endl
		<< "Cedula: " << cedula << endl
		<< "Correo electronico: " << corrElec << endl
		<< "Ciudad: " << ciudad << endl
		<< "pais: " << pais << endl;
	if (clienteFrecuente == true)
		s << "Esta empresa es un cliente frecuente " << endl;
	if (clienteFrecuente == false)
		s << "Esta empresa No es un cliente frecuente" << endl;
	if (pagoSuscrip == true)
	{
		s << "Esta empresa esta suscrita" << endl;
		mostrarCanTrajes();
	}
	if (pagoSuscrip == false)
		s << "Esta empresa No esta suscrita" << endl;
	s << "-----------------------------------------------------------------" << endl;
	return s.str();
}

void ClienteEmpresa::mostrarCanTrajes()
{
	cout << "---------------Observando los trajes vendidos--------------------" << endl;
	cout << "Cantidad de Trajes vendidos: ";
	for (int i = 0; i < canTrajesVendidos; i++)
		cout << "*";
	cout << endl;
	cout << "Cantidad de Trajes incorporados: ";
	for (int i = 0; i < canTrajesVendidos; i++)
		cout << "#";
	cout << endl;
	cout << "-----------------------------------------------------------------" << endl;
}