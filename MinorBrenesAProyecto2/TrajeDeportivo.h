#pragma once
#include "TrajeAbstracto.h"
class TrajeDeportivo :
    public TrajeAbstracto
{
public:
	TrajeDeportivo();
	TrajeDeportivo(string tipo, string codigo);
	virtual ~TrajeDeportivo();
	CamisAbstr* creaCamis();
	PantalonAbstr* creaPanta();
	ZapatoAbstr* creaZapato();
	double getCosto();
	string getTipo();
	string getcodigo();
	string toString();
};

