#pragma once
#include"TrajeAbstracto.h"

class TrajeEjecutivo :
    public TrajeAbstracto
{
public:
	TrajeEjecutivo();
	TrajeEjecutivo(string tipo, string codigo);
	virtual ~TrajeEjecutivo();
	CamisAbstr* creaCamis();
	PantalonAbstr* creaPanta();
	ZapatoAbstr* creaZapato();
	double getCosto();
	string getTipo();
	string getcodigo();
	string toString();
};

