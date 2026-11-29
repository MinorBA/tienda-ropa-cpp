#pragma once
#include "Venta.h"
#include "ClienteAbstr.h"
#include "Traslado.h"
class VentaEnLinea :
    public Venta
{
private:
	ClienteAbstr* cliente;
	Traslado* traslado;
public:
	VentaEnLinea();
	VentaEnLinea(string, TrajeAbstracto*, double, Hora*, Fecha*, ClienteAbstr*, Traslado*);
	~VentaEnLinea();
	string getID();
	double getTotal();
	TrajeAbstracto* getTraje();
	string toString();
};

