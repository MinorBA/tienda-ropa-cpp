#pragma once
#include "Venta.h"
class VentaDirecta :
    public Venta
{

public:
	VentaDirecta(string, TrajeAbstracto*, double, Hora*, Fecha*);
	virtual ~VentaDirecta();
	string getID();
	double getTotal();
	TrajeAbstracto* getTraje();
	string toString();
};

