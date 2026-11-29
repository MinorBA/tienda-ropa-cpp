#include "TiendaEnCR.h"
#include "InterfazTiendaCR.h"

TiendaEnCR::TiendaEnCR()
{
	listaVentas = new Lista<Venta>();
	catalogo = new CatalogoEnLinea();
	listEmp = new Lista<ClienteEmpresa>();
	listPer = new Lista<ClientePersona>();
}

TiendaEnCR::~TiendaEnCR()
{
}

void TiendaEnCR::realizarVentaDirecta()
{
	ClienteAbstr* cl = NULL;
	TrajeAbstracto* traj = NULL;
	double total = 0.0;
	string cod;
	Hora* horas;
	Fecha* fec;
	int opc;
	if (catalogo->getListaTrajes()->cantidad() != 0) {
		traj = InterfazTiendaCR::pedirTraje(catalogo);
		cod = InterfazTiendaCR::pedirCodigoVent();
		fec = InterfazTiendaCR::pedirFecha();
		horas = InterfazTiendaCR::pedirHora();
		total = InterfazTiendaCR::mostrarCostoVDirecta(traj);
		cout << "El total pagar es: " << total << endl;
		cout << "Favor indique si el cliente realizo el pago: " << endl;
		cout << "1) Si" << endl;
		cout << "2) No" << endl;
		cout << "Elija una opcion: "; cin >> opc;
		if (opc == 1)
		{
			Venta* vent = new VentaDirecta(cod, traj, total, horas, fec);
			listaVentas->agregarElemento(vent);
			system("cls");
			cout << "La venta ha sido completada" << endl;
			cout << "Y es la siguiente: " << endl;
			cout << vent->toString();
			catalogo->eliminarTraje(traj);
		}
		else if (opc == 2)
		{
			cout << "La venta no ha sido completada porque el cliente no quiso pagar el traje" << endl;
		}
	}
	else if (catalogo->getListaTrajes()->cantidad() == 0)
	{
		cout << "No se pudo realizar la venta porque no hay trajes agregados en la aplicacion. " << endl << "Si hay trajes en la tienda fisica, " 
			<< "favor ir a la opcion 3 del menu principal Mantenimiento y despues en la opcion 1 Agregar trajes. " << endl;
	}
}

void TiendaEnCR::realizarVentaEnLinea()
{
	ClienteAbstr* cl = NULL;
	TrajeAbstracto* traj = NULL;
	Traslado* tras = NULL;
	double total = 0.0;
	string cod;
	Hora* horas;
	Fecha* fec;
	int pagoSuscr = 0;
	int tipoClie = 0;
	do{
	system("cls");
	cout << "Antes de realizar este tipo de venta por favor suscribase." << endl;
	cout << "Favor llene la siguiente informacion para poder realizar la subcripcion" << endl;
	cout << "Que tipo de cliente es usted?" << endl;
	cout << "1) Persona" << endl;
	cout << "2) Empresa" << endl;
	cout << "Elija una opcion: "; cin >> tipoClie;
	} while (tipoClie != 1 && tipoClie != 2);
	switch (tipoClie)
	{
	case 1:
		cout << "como es usted una persona debe pagar 200 dolares" << endl;
		cout << "desea pagar la suscripcion: " << endl;
		cout << "1) Si" << endl;
		cout << "2) No" << endl;
		cout << "Elija una opcion: "; cin >> pagoSuscr;
		if (pagoSuscr == 1)
		{
			cl = InterfazTiendaCR::pedirInfoClientePersona();
			listPer->agregarElemento(dynamic_cast<ClientePersona*>(cl));
			break;
		}	
		break;
	case 2:
		cout << "como es usted una empresa debe pagar 400 dolares" << endl;
		cout << "desea pagar la suscripcion: " << endl;
		cout << "1) Si" << endl;
		cout << "2) No" << endl;
		cout << "Elija una opcion: "; cin >> pagoSuscr;
		if (pagoSuscr == 1)
		{
			cl = InterfazTiendaCR::pedirInfoClienteEmpresa();
			listEmp->agregarElemento(dynamic_cast<ClienteEmpresa*>(cl));
			break;
		}
		break;
	default:
		break;
	}
	if (pagoSuscr == 1)
	{
		system("cls");
		int opc;
		cout << "Que desea hacer?" << endl;
		cout << "1) Realizar una venta y su traslado" << endl;
		cout << "2) Relizar una creacion del traje a la medida y su traslado" << endl;
		cout << "Elija una opcion: "; cin >> opc;
		switch (opc)
		{
		case 1:
			int opc1;
			if (catalogo->getListaTrajes()->cantidad() != 0) {
				traj = InterfazTiendaCR::pedirTraje(catalogo);
				cod = InterfazTiendaCR::pedirCodigoVent();
				fec = InterfazTiendaCR::pedirFecha();
				horas = InterfazTiendaCR::pedirHora();
				tras = InterfazTiendaCR::pedirTraslado();
				total = InterfazTiendaCR::CostoVLinea(traj, tras);
				cout << "El total pagar es: " << total << endl;
				cout << "desea pagarlo: " << endl;
				cout << "1) Si" << endl;
				cout << "2) No" << endl;
				cout << "Elija una opcion: "; cin >> opc1;
				if (opc1 == 1)
				{	
					Venta* vent = new VentaEnLinea(cod, traj, total, horas, fec, cl, tras);
					listaVentas->agregarElemento(vent);
					system("cls");
					cout << "La venta ha sido completada" << endl;
					cout << "Y es la siguiente: " << endl;
					cout << vent->toString();
					catalogo->eliminarTraje(traj);
				}
				if (opc1 == 2)
				{
					cout << "La venta no ha sido completada porque el cliente no quiso pagar" << endl;
				}
			}
			else if (catalogo->getListaTrajes()->cantidad() == 0)
			{
				cout << "No se pudo realizar la venta porque no hay trajes agregados en la aplicacion. " << endl << "Si hay trajes en la tienda fisica, "
					<< "favor ir a la opcion 3 del menu principal, Mantenimiento y despues en la opcion 1 Agregar trajes. " << endl;
			}
			break;
		case 2:
			int opc2;
			traj = InterfazTiendaCR::crearTraje();
			cod = InterfazTiendaCR::pedirCodigoVent();
			fec = InterfazTiendaCR::pedirFecha();
			horas = InterfazTiendaCR::pedirHora();
			tras = InterfazTiendaCR::pedirTraslado();
			total = InterfazTiendaCR::CostoVLinea(traj, tras);
			cout << "El total pagar es: " << total << endl;
			cout << "desea pagarlo: " << endl;
			cout << "1) Si" << endl;
			cout << "2) No" << endl;
			cout << "Elija una opcion: "; cin >> opc2;
			if (opc2 == 1)
			{
				Venta* vent = new VentaEnLinea(cod, traj, total, horas, fec, cl, tras);
				listaVentas->agregarElemento(vent);
				system("cls");
				cout << "La venta ha sido completada" << endl;
				cout << "Y es la siguiente: " << endl;
				cout << vent->toString();
			}
			else if (opc2 == 2)
			{
				cout << "La venta no ha sido completada porque el cliente no quiso pagar el traje" << endl;
			}
			break;
		default:
			break;
		}
	}
	else {
		cout << "La venta no ha sido completada porque el cliente no quiso pagar la suscripcion" << endl;
	}
}

void TiendaEnCR::hacerMantenimiento()
{
	int opc;
	TrajeAbstracto* traj = NULL;
	cout << "Que desea hacer?" << endl;
	cout << "1) Agregar un traje a la empresa" << endl;
	cout << "2) Eliminar un traje de la empresa" << endl;
	cout << "3) Mostrar los trajes disponibles en la tienda" << endl;
	cout << "4) Mostrar los Clientes de tipo persona de la tienda" << endl;
	cout << "5) Mostrar los Clientes de tipo Empresas de la tienda" << endl;
	cout << "6) Ventas totales sin ganancia" << endl;
	cout << "7) Ventas totales con ganancia"<< endl;
	cout << "8) Ganancia neta de la tienda"<< endl;
	cout << "Elija una opcion: "; cin >> opc;
	switch (opc)
	{
	case 1:
		traj = InterfazTiendaCR::crearTraje();
		catalogo->ingresarTraje(traj);
		break;
	case 2:
		traj = InterfazTiendaCR::pedirTraje(catalogo);
		catalogo->eliminarTraje(traj);
		break;
	case 3:
		system("cls");
		InterfazTiendaCR::mostrarTrajes(catalogo);
		system("pause");
		break;
	case 4:
		system("cls");
		InterfazTiendaCR::mostrarCliePerssonas(listPer);
		system("pause");
		break;
	case 5:
		system("cls");
		InterfazTiendaCR::mostrarClieEmpresas(listEmp);
		system("pause");
		break;
	case 6:
		system("cls");
		cout << "El total sin ganancias de la tienda es: " << InterfazTiendaCR::VentasTotalSinganancia(listaVentas) << endl;
		system("pause");
		break;
	case 7:
		system("cls");
		cout << "El total con ganancias de la tienda es: " << InterfazTiendaCR::VentasTotalesConGanancia(listaVentas) << endl;
		system("pause");
		break;
	case 8:
		system("cls");
		cout << "El total de ganancias neta de la tienda es: " << InterfazTiendaCR::mostrarTotalGanancias(listaVentas) << endl;
		system("pause");
		break;
	default:
		break;
	}
}
