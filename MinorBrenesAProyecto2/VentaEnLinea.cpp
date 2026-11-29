#include "VentaEnLinea.h"


VentaEnLinea::VentaEnLinea()
{
	traslado = new Traslado();
}

VentaEnLinea::VentaEnLinea(string id, TrajeAbstracto* traje, double total, Hora* hora, Fecha* fecha, ClienteAbstr* clie, Traslado*  traslado)
	: Venta(id,traje,total,hora,fecha)
{
	this->cliente = clie;
	this->traslado = traslado;
}

VentaEnLinea::~VentaEnLinea()
{
	if (cliente != NULL)delete cliente;
	if (traslado != NULL)delete traslado;
}

string VentaEnLinea::getID()
{
	return this->id;
}

double VentaEnLinea::getTotal()
{
	return total;
}

TrajeAbstracto* VentaEnLinea::getTraje()
{
	return traje;
}

string VentaEnLinea::toString()
{
	stringstream s;
	s << "Codigo de venta: " << id << endl <<
		"Datos del cliente: " << endl <<
		cliente->toString() << endl <<
		"Datos del traje: " << endl <<
		traje->toString() << 
		"Costo total: " << total << endl <<
		"Fecha de realizacion de la venta: " << fecha->toString() << endl <<
		"Hora de realizacion de la venta: " << hora->toString() << endl <<
		"Datos del traslado: " << endl <<
		"Codigo" << "\t" << "pais" << "\t" << "ciudad" << "\t" << "costo traslado" << endl <<
		traslado->toString() << endl;

	return s.str();
}
