#include "CatalogoEnLinea.h"

CatalogoEnLinea::CatalogoEnLinea() : Subject()
{
	trajes = new Lista<TrajeAbstracto>();
}

CatalogoEnLinea::~CatalogoEnLinea()
{
}

void CatalogoEnLinea::agregaSuscriptoor(Observer* objPtr)
{
	observadores->agregarElemento(objPtr);
}

void CatalogoEnLinea::notificar()
{
	for (int i = 0; i < observadores->cantidad(); i++)
		observadores->obtenerElemento(i)->actualizar(cantTrajesVendidos, cantTrajesIncorporados);
}

bool CatalogoEnLinea::ingresarTraje(TrajeAbstracto* traje)
{
	trajes->agregarElemento(traje);
	cantTrajesIncorporados = 1;
	notificar();
	return true;
}

bool CatalogoEnLinea::eliminarTraje(TrajeAbstracto* traje)
{
	for (int i = 0; i < trajes->cantidad(); i++)
	{
		if(traje == trajes->obtenerElemento(i))
			trajes->eliminarElemento(i);
		cantTrajesVendidos = 1;
		notificar();
	}
	return true;
}

Lista<TrajeAbstracto>* CatalogoEnLinea::getListaTrajes()
{
	return trajes;
}

string CatalogoEnLinea::toString()
{
	stringstream s;
	s << trajes->toString();
	return s.str();
}
