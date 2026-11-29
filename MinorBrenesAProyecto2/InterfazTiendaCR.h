#pragma once
#include <iostream>
#include <sstream>
#include"ClienteAbstr.h"
#include"ClientePersona.h"
#include"ClienteEmpresa.h"
#include"Venta.h"
#include"Lista.h"
#include"Traslado.h"
#include"Subject.h"
#include"CatalogoEnLinea.h"
#include"TrajeAbstracto.h"
#include"TrajeEjecutivo.h"
#include"TrajeDeportivo.h"
#include"TrajeTrabajo.h"
using namespace std;

class InterfazTiendaCR
{
public:
	static string tam;
	static string color;
public:
	static ClientePersona* pedirInfoClientePersona();
	static ClienteEmpresa* pedirInfoClienteEmpresa();
	static TrajeAbstracto* pedirTraje(CatalogoEnLinea*);
	static TrajeAbstracto* crearTraje();
	static void peticionTam();
	static string pedirCodigoVent();
	static Fecha* pedirFecha();
	static Hora* pedirHora();
	static Traslado* pedirTraslado();
	static double CostoVLinea(TrajeAbstracto*, Traslado*);
	static double mostrarCostoVDirecta(TrajeAbstracto*);
	static void mostrarTrajes(CatalogoEnLinea*);
	static void mostrarClieEmpresas(Lista<ClienteEmpresa>*);
	static void mostrarCliePerssonas(Lista<ClientePersona>*);
	static double VentasTotalSinganancia(Lista<Venta>*);
	static double VentasTotalesConGanancia(Lista<Venta>*);
	static double mostrarTotalGanancias(Lista<Venta>*);
	

};

