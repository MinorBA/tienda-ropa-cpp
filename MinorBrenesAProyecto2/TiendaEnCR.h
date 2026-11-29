#pragma once
#include <iostream>
#include <sstream>
#include"ClienteAbstr.h"
#include"ClientePersona.h"
#include"ClienteEmpresa.h"
#include"Venta.h"
#include"VentaDirecta.h"
#include"VentaEnLinea.h"
#include"Lista.h"
#include"Traslado.h"
#include"Subject.h"
#include"CatalogoEnLinea.h"
using namespace std;

class TiendaEnCR
{
private:
	Lista<Venta>* listaVentas;
	CatalogoEnLinea* catalogo;
	Lista<ClienteEmpresa>* listEmp;
	Lista<ClientePersona>* listPer;

public:
	TiendaEnCR();
	virtual  ~TiendaEnCR();
	void realizarVentaDirecta();
	void realizarVentaEnLinea();
	void hacerMantenimiento();
};

