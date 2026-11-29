#include "TrajeDeportivo.h"
#include "InterfazTrajes.h"

TrajeDeportivo::TrajeDeportivo()
{
	camis = creaCamis();
	panta = creaPanta();
	zapato = creaZapato();
}

TrajeDeportivo::TrajeDeportivo(string tipo, string codigo) : TrajeAbstracto(tipo, codigo)
{
	/*precio = getCosto();*/
	camis = creaCamis();
	panta = creaPanta();
	zapato = creaZapato();
}

TrajeDeportivo::~TrajeDeportivo()
{
	if (camis != NULL) delete camis;
	if (panta != NULL) delete panta;
	if (zapato != NULL) delete zapato;
}

CamisAbstr* TrajeDeportivo::creaCamis()
{
	return  InterfazTrajes::creaCamisDeportiva(tipo);
}

PantalonAbstr* TrajeDeportivo::creaPanta()
{
	return  InterfazTrajes::creaPantaDeportivo(tipo);
}

ZapatoAbstr* TrajeDeportivo::creaZapato()
{
	return  InterfazTrajes::creaZapatoDeportivo(tipo);
}

double TrajeDeportivo::getCosto()
{
	double costo;
	costo = (camis->getCosto() + panta->getCosto() + zapato->getCosto());
	return costo;
}

string TrajeDeportivo::getTipo()
{
	return tipo;
}

string TrajeDeportivo::getcodigo()
{
	return codigo;
}

string TrajeDeportivo::toString()
{
	stringstream s;
	s << "--------------TRAJE DEPORTIVO--------------" << endl;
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
