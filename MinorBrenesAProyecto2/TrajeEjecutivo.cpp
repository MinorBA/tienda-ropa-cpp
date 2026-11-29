#include "TrajeEjecutivo.h"
#include "InterfazTrajes.h"

TrajeEjecutivo::TrajeEjecutivo()
{
	camis = creaCamis();
	panta = creaPanta();
	zapato = creaZapato();
}

TrajeEjecutivo::TrajeEjecutivo(string tipo, string codigo) : TrajeAbstracto(tipo, codigo)
{
	/*precio = getCosto();*/
	camis = creaCamis();
	panta = creaPanta();
	zapato = creaZapato();
}

TrajeEjecutivo::~TrajeEjecutivo()
{
	if (camis != NULL) delete camis;
	if (panta != NULL) delete panta;
	if (zapato != NULL) delete zapato;
}

CamisAbstr* TrajeEjecutivo::creaCamis()
{
	return InterfazTrajes::creaCamisEjecutiva(tipo);
}

PantalonAbstr* TrajeEjecutivo::creaPanta()
{
	return InterfazTrajes::creaPantaEjecutivo(tipo);
}

ZapatoAbstr* TrajeEjecutivo::creaZapato()
{
	return InterfazTrajes::creaZapatoEjecutivo(tipo);
}

double TrajeEjecutivo::getCosto()
{
	double costo;
	costo = (camis->getCosto() + panta->getCosto() + zapato->getCosto());
	return costo;
}

string TrajeEjecutivo::getTipo()
{
	return tipo;
}

string TrajeEjecutivo::getcodigo()
{
	return codigo;
}

string TrajeEjecutivo::toString()
{
	stringstream s;
	s << "--------------TRAJE EJECUTIVO--------------" << endl;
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
