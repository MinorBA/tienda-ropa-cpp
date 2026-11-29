#pragma once
#include <iostream>
#include <sstream>
using namespace std;

class Traslado
{
private:
	string codigo;
	string pais;
	string ciudad;
	double costo;

public:
	Traslado();
	Traslado(string codigo, string pais, string ciudad, double costo);
	~Traslado();
	string getCodigo();
	string getPais();
	string getciudad();
	double getCosto();
	void setCodigo(string);
	void setPais(string);
	void setciudad(string);
	void setCosto(double);
	string toString();
};

