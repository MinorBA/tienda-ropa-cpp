#include "Venta.h"

Venta::Venta()
{
	this->id = "";
	this->total = 0.0;
	this->hora = new Hora();
	this->fecha = new Fecha();
}

Venta::Venta(string id, TrajeAbstracto* traje, double total, Hora* hora, Fecha* fecha)
{
	this->id = id;
	this->traje = traje;
	this->total = total;
	this->hora = hora;
	this->fecha = fecha;
}

Venta::~Venta()
{
	if (traje != NULL) delete traje;
	if (hora != NULL) delete hora;
	if (fecha != NULL)delete fecha;
}
