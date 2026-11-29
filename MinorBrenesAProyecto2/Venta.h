#pragma once
#include"Fecha.h"
#include"Hora.h"
#include"TrajeAbstracto.h"

class Venta
{
protected:
	string id;
	TrajeAbstracto* traje;
	double total;
	Hora* hora;
	Fecha* fecha;

public:
	Venta();
	Venta(string, TrajeAbstracto*, double, Hora*, Fecha*);
	virtual ~Venta();
	virtual string getID() = 0;
	virtual double getTotal() = 0;
	virtual TrajeAbstracto* getTraje() = 0;
	virtual string toString() = 0;
};

