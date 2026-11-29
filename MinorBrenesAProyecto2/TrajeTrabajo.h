#pragma once
#include "TrajeAbstracto.h"
class TrajeTrabajo :
    public TrajeAbstracto
{
public:
	TrajeTrabajo();
	TrajeTrabajo(string tipo, string codigo);
	virtual ~TrajeTrabajo();
	CamisAbstr* creaCamis();
	PantalonAbstr* creaPanta();
	ZapatoAbstr* creaZapato();
	double getCosto();
	string getTipo();
	string getcodigo();
	string toString();
};

