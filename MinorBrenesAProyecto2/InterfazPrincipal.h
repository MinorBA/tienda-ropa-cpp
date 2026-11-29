#pragma once
#include"TiendaEnCR.h"

class InterfazPrincipal
{
public:
	static int MenuPrincipal();
	static void realizarVentaDirecta(TiendaEnCR*);
	static void realizarVentaEnLinea(TiendaEnCR*);
	static void hacerMantenimiento(TiendaEnCR*);
	static void despedida();
};

