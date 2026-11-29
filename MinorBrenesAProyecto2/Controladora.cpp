#include "Controladora.h"

Controladora::Controladora()
{
	tienda = new TiendaEnCR();
}

Controladora::~Controladora()
{
}

void Controladora::control0()
{
	int opc;
	do {	//Control 0
		system("cls");
		opc = control1();
		switch (opc)
		{
		case 1:
			try { control2(); } 
			catch(...) {}
			break;
		case 2:	
			try { control3(); }
			catch (...) {}
			break;
		case 3:	
			try { control4(); }
			catch (...) {}
			break;
		case 4:	
			try { control5(); }
			catch(...){}
			break;
		default:
				break;
		}
	} while (opc != 4);
}

int Controladora::control1()
{
	return InterfazPrincipal::MenuPrincipal();
}

void Controladora::control2()
{
	InterfazPrincipal::realizarVentaDirecta(tienda);
}

void Controladora::control3()
{
	InterfazPrincipal::realizarVentaEnLinea(tienda);
}

void Controladora::control4()
{
	InterfazPrincipal::hacerMantenimiento(tienda);
}

void Controladora::control5()
{
	InterfazPrincipal::despedida();
}
