#pragma once
#include "InterfazPrincipal.h"

class Controladora
{
private:
	TiendaEnCR* tienda;
public:
	Controladora();
	virtual ~Controladora();
	void control0();
	int control1();
	void control2();
	void control3();
	void control4();
	void control5();
};

