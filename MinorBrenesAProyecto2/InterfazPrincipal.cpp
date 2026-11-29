#include "InterfazPrincipal.h"

int InterfazPrincipal::MenuPrincipal()
{
	int opc;
	cout << "------ MENU PRINCIPAL ------" << endl;
	cout << "----------------------------" << endl;
	cout << "1. Venta directa" << endl;
	cout << "2. Venta en linea" << endl;
	cout << "3. Mantenimiento" << endl;
	cout << "4. salir" << endl;
	cout << "----------------------------" << endl;
	cout << "Elija una opcion: ";
	cin >> opc;
	return opc;
}

void InterfazPrincipal::realizarVentaDirecta(TiendaEnCR* tienda)
{
	system("cls");
	tienda->realizarVentaDirecta();
	system("pause");
}

void InterfazPrincipal::realizarVentaEnLinea(TiendaEnCR* tienda)
{
	system("cls");
	tienda->realizarVentaEnLinea();
	system("pause");
}

void InterfazPrincipal::hacerMantenimiento(TiendaEnCR* tienda)
{
	system("cls");
	tienda->hacerMantenimiento();
	system("pause");
}

void InterfazPrincipal::despedida()
{
	system("cls");
	cout << "------ MUCHAS GRACIAS -------" << endl;
	system("pause");
}
