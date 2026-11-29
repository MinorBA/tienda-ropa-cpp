#pragma once
#include<iostream>
#include<sstream>
#include"CamisAbstr.h"
#include"PantalonAbstr.h"
#include"ZapatoAbstr.h"
using namespace std;

class TrajeAbstracto {
protected:
	double precio;
	string tipo;
	string codigo;
	CamisAbstr* camis;
	PantalonAbstr* panta;
	ZapatoAbstr* zapato;

public:
	TrajeAbstracto();
	TrajeAbstracto(string tipo, string codigo);
	virtual ~TrajeAbstracto();
	virtual CamisAbstr* creaCamis() = 0;
	virtual PantalonAbstr* creaPanta() = 0;
	virtual ZapatoAbstr* creaZapato() = 0;
	virtual double getCosto() = 0;
	virtual string getTipo() = 0;
	virtual string getcodigo() = 0;
	virtual string toString() = 0;
};