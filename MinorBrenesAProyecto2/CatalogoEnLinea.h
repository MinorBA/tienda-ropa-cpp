#pragma once
#include "Subject.h"
#include "TrajeAbstracto.h"
class CatalogoEnLinea :
    public Subject
{
private:
    Lista<TrajeAbstracto>* trajes;

public:
	CatalogoEnLinea();
	~CatalogoEnLinea();
	void agregaSuscriptoor(Observer* objPtr);
	void notificar();
	bool ingresarTraje(TrajeAbstracto*);
	bool eliminarTraje(TrajeAbstracto*);
	Lista<TrajeAbstracto>* getListaTrajes();
	string toString();
};

