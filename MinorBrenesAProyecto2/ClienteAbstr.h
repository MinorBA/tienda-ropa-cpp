#pragma once
#include<iostream>
#include<sstream>
#include"Observer.h"
using namespace std;

class ClienteAbstr : public Observer
{
protected:
	string nombre;
	string cedula;
	string corrElec;
	bool pagoSuscrip;
	string ciudad;
	string pais;

public:
	ClienteAbstr();
	ClienteAbstr(string nombre, string cedula, string corrElec, bool pagoSuscrip, string ciudad, string pais);
	~ClienteAbstr();
	virtual void actualizar(int, int) = 0;
	virtual int getCanTrajes() = 0;
	virtual void mostrarCanTrajes() = 0;
	virtual string toString() = 0;
};

