#pragma once
#include "Camiseta.h"
#include "ConCuadros.h"
#include "MangaLarga.h"
#include "Jeams.h"
#include "Pantaloneta.h"
#include "DeVestir.h"
#include "Bota.h"
#include "Tenni.h"
#include "Ejecutivo.h"

class InterfazTrajes
{
private:
	static double precio;
	static string color;
	static string codigo;
	static bool boleano;
public:
	static CamisAbstr* creaCamisEjecutiva(string);
	static PantalonAbstr* creaPantaEjecutivo(string);
	static ZapatoAbstr* creaZapatoEjecutivo(string);

	static CamisAbstr* creaCamisDeportiva(string);
	static PantalonAbstr* creaPantaDeportivo(string);
	static ZapatoAbstr* creaZapatoDeportivo(string);

	static CamisAbstr* creaCamisTrabajo(string);
	static PantalonAbstr* creaPantaTrabajo(string);
	static ZapatoAbstr* creaZapatoTrabajo(string);

	static void mensajePeticion();
};

