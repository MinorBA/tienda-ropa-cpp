#include "VentaDirecta.h"

VentaDirecta::VentaDirecta(string id, TrajeAbstracto* traje, double total, Hora* hora, Fecha* fecha)
	: Venta(id, traje, total, hora, fecha)
{
}

VentaDirecta::~VentaDirecta()
{
}

string VentaDirecta::getID()
{
	return id;
}

double VentaDirecta::getTotal()
{
	return total;
}

TrajeAbstracto* VentaDirecta::getTraje()
{
	return traje;
}

string VentaDirecta::toString()
{
	stringstream s;
	s << "Codigo de venta: " << id << endl <<
		"Datos del traje: " << endl <<
		traje->toString() <<
		"Costo total: " << total << endl <<
		"Fecha de realizacion de la venta: " << fecha->toString() << endl <<
		"Hora de realizacion de la venta: " << hora->toString() << endl;
	return s.str();
}
