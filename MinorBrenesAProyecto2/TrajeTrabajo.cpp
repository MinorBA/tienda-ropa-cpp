#include "TrajeTrabajo.h"
#include "InterfazTrajes.h"

TrajeTrabajo::TrajeTrabajo()
{
	camis = creaCamis();
	panta = creaPanta();
	zapato = creaZapato();
}

TrajeTrabajo::TrajeTrabajo(string tipo, string codigo) : TrajeAbstracto(tipo, codigo)
{
	/*precio = getCosto();*/
	camis = creaCamis();
	panta = creaPanta();
	zapato = creaZapato();
}

TrajeTrabajo::~TrajeTrabajo()
{
	if (camis != NULL) delete camis;
	if (panta != NULL) delete panta;
	if (zapato != NULL) delete zapato;
}

CamisAbstr* TrajeTrabajo::creaCamis()
{
	return  InterfazTrajes::creaCamisTrabajo(tipo);
}

PantalonAbstr* TrajeTrabajo::creaPanta()
{
	return  InterfazTrajes::creaPantaTrabajo(tipo);
}

ZapatoAbstr* TrajeTrabajo::creaZapato()
{
	return  InterfazTrajes::creaZapatoTrabajo(tipo);
}

double TrajeTrabajo::getCosto()
{
	double costo;
	costo = (camis->getCosto() + panta->getCosto() + zapato->getCosto());
	return costo;
}

string TrajeTrabajo::getTipo()
{
	return tipo;
}

string TrajeTrabajo::getcodigo()
{
	return codigo;
}

string TrajeTrabajo::toString()
{
	stringstream s;
	s << "-------------TRAJE DE TRABAJO--------------" << endl;
	s << "Codigo: " << codigo << endl;
	s << "Tamano: " << tipo << endl;
	s << endl;
	s << camis->toString() << endl;
	s << "-------------------------------------------" << endl;
	s << endl;
	s << panta->toString() << endl;
	s << "-------------------------------------------" << endl;
	s << endl;
	s << zapato->toString() << endl;
	s << "-------------------------------------------" << endl;
	s << endl;
	return s.str();
}
