#include "InterfazTiendaCR.h"

string InterfazTiendaCR::tam = " ";

ClientePersona* InterfazTiendaCR::pedirInfoClientePersona()
{
    ClientePersona* cl = NULL;
    string nombre, cedula, corrElec, ciudad, pais, nacionalidad;
    cout << "------- Registrar cliente -------" << endl;
    cout << "Ingrese los datos de la persona: " << endl;
    cout << "Nombre: "; cin >> nombre;
    cout << "Cedula: "; cin >> cedula;
    cout << "Correo electronico: "; cin >> corrElec;
    cout << "Ciudad: "; cin >> ciudad;
    cout << "Pais: "; cin >> pais;
    cout << "Nacionalidad: "; cin >> nacionalidad;
    cl = new ClientePersona(nombre, cedula, corrElec, true, ciudad, pais, nacionalidad);
    return cl;
}

ClienteEmpresa* InterfazTiendaCR::pedirInfoClienteEmpresa()
{
    ClienteEmpresa* cl = NULL;
    string nombre, cedula, corrElec, ciudad, pais;
    bool clienteFrecuente = false;
    int opc = 0;
    cout << "------- Registrar cliente -------" << endl;
    cout << "Ingrese los datos de la empresa: " << endl;
    cout << "Nombre: "; cin >> nombre;
    cout << "Cedula: "; cin >> cedula;
    cout << "Correo electronico: "; cin >> corrElec;
    cout << "Ciudad: "; cin >> ciudad;
    cout << "Pais: "; cin >> pais;
    do {
        cout << "Es cliente frecuente: " << endl;
        cout << "1) si" << endl;
        cout << "2) no" << endl;
        cin >> opc;
        if(opc == 1){
            clienteFrecuente = true;
        }
        if (opc == 2) {
            clienteFrecuente = false;
        }

    } while (opc != 1 && opc != 2);
    cl = new ClienteEmpresa(nombre, cedula, corrElec, true, ciudad, pais, clienteFrecuente);
    return cl;
}

TrajeAbstracto* InterfazTiendaCR::pedirTraje(CatalogoEnLinea* cat)
{
    bool seguir = false;
    string cod;
    TrajeAbstracto* traj = NULL;
    cout << "Favor escoja uno de los siguientes trajes disponibles: " << endl;
    mostrarTrajes(cat);
    do {
        cout << "Inserte el codigo del traje que desea elejir: "; cin >> cod;

        for (int j = 0; j < cat->getListaTrajes()->cantidad(); j++)
        {
            if (cod == cat->getListaTrajes()->obtenerElemento(j)->getcodigo()) {
                traj = cat->getListaTrajes()->obtenerElemento(j);
                seguir = true;
            }
            return traj;
        }
    } while (seguir != true);
    return traj;
}

TrajeAbstracto* InterfazTiendaCR::crearTraje()
{
    int opc;
    string cod;   
    do {
        system("cls");
        cout << "Escoja el Tipo de traje que desea crear" << endl;
        cout << "1) Ejecutivo" << endl;
        cout << "2) Deportivo" << endl;
        cout << "3) De trabajo" << endl;
        cin >> opc;
    } while (opc != 1 && opc != 2 && opc != 3 );
    cout << "Digite el codigo del traje: "; cin >> cod;
    peticionTam();
    switch (opc)
    {
    case 1:
        return new TrajeEjecutivo(tam, cod); break;
    case 2:
        return new TrajeDeportivo(tam, cod); break;
    case 3:
        return new TrajeTrabajo(tam, cod); break;
    }
}

void InterfazTiendaCR::peticionTam()
{
    bool seguir = true;
    char opc;
    do {
        cout << "Escoja la medida estandar del traje digitando su letra corespondiente" << endl;
        cout << "a. Grande " << endl
            << "b. Mediano " << endl
            << "c. Pequeno" << endl
            << "d. Niño" << endl;
        cin >> opc;
        cout << endl;
        if (opc == 'a')
        {
            tam = "grande";
            seguir = true;
        }
        else if (opc == 'b')
        {
            tam = "mediano";
            seguir = true;
        }  
        else if (opc == 'c')
        {
            tam = "pequeno";
            seguir = true;
        }
        else if (opc == 'd')
        {
            tam = "nino";
            seguir = true;
        }
        else {
            seguir = false;
            system("cls");
        }
    } while (seguir != true);
}

string InterfazTiendaCR::pedirCodigoVent()
{

    string cod;
    cout << endl;
    cout << "Ingrese el codigo de la venta: ";
    cin >> cod;
    return cod;
}

Fecha* InterfazTiendaCR::pedirFecha()
{
    Fecha* fec;
    int dia, mes, ano;
    cout << "Ingrese la fecha." << endl;
    cout << "Dia: "; cin >> dia;
    cout << "Mes: "; cin >> mes;
    cout << "Año: "; cin >> ano;
    fec = new Fecha(dia, mes, ano);
    return fec;
}

Hora* InterfazTiendaCR::pedirHora()
{
    Hora* horas;
    int hor = 0;
    int min = 0;
    cout << "Increse la hora." << endl;
    cout << "Horas: "; cin >> hor;
    cout << "Minutos: "; cin >> min;
    horas = new Hora(hor, min);
    return horas;
}

Traslado* InterfazTiendaCR::pedirTraslado()
{
    string codigo;
    bool seguir = true;
    Traslado* tras1 = new Traslado("0001", "EE-UU", "New York",100.00);
    Traslado* tras2 = new Traslado("0002", "Francia", "Paris", 200.00);
    Traslado* tras3 = new Traslado("0003", "Italia", "Milan", 250.00);
    Traslado* tras4 = new Traslado("0004", "Brasil", "Brasilia", 150.00);
    Traslado* tras5 = new Traslado("0005", "Argentina", "Buenos Aires", 175.00);
    Traslado* tras6 = new Traslado("0006", "Canadá", "Ontario", 160.00);
    Traslado* tras7 = new Traslado("0007", "Inglaterra", "Londres", 200.00);
    Traslado* tras8 = new Traslado("0008", "EE-UU", "California", 150.00);
    Traslado* tras9 = new Traslado("0009", "Costa Rica", "Cualquier Ciudad", 50.00);
    Lista<Traslado>* lisTras = new Lista<Traslado>();
    lisTras->agregarElemento(tras1);
    lisTras->agregarElemento(tras2);
    lisTras->agregarElemento(tras3);
    lisTras->agregarElemento(tras4);
    lisTras->agregarElemento(tras5);
    lisTras->agregarElemento(tras6);
    lisTras->agregarElemento(tras7);
    lisTras->agregarElemento(tras8);
    lisTras->agregarElemento(tras9);
    system("cls");
    do {
        cout << "Lista de lugares a la que se le puede enviar el producto " << endl;
        cout << "Codigo" << "\t" << "pais" << "\t" << "ciudad" << "\t" << "costo traslado" << endl;
        cout << lisTras->toString();
        cout << "Favor digite el codigo del traslado: "; cin >> codigo;

        if (codigo == "0001") {
            seguir = true;
            return tras1;
        }
        if (codigo == "0002") {
            seguir = true;
            return tras2;
        }
        if (codigo == "0003") {
            seguir = true;
            return tras3;
        }
        if (codigo == "0004") {
            seguir = true;
            return tras4;
        }
        if (codigo == "0005") {
            seguir = true;
            return tras5;
        }
        if (codigo == "0006") {
            seguir = true;
            return tras6;
        }
        if (codigo == "0007") {
            seguir = true;
            return tras7;
        }
        if (codigo == "0008") {
            seguir = true;
            return tras8;
        }
        if (codigo == "0009") {
            seguir = true;
            return tras9;
        }
        else {
            seguir = false;
            system("cls");
        }
    } while (seguir != true);
}

double InterfazTiendaCR::CostoVLinea(TrajeAbstracto* traj, Traslado* tras)
{
    double total = 0;
    total =+ traj->getCosto() + ((traj->getCosto() / 100) * 80) + ((traj->getCosto() / 100) * 15) + tras->getCosto();
    return total;
}

double InterfazTiendaCR::mostrarCostoVDirecta(TrajeAbstracto* traj)
{
    double total = 0;
    total =+ traj->getCosto() + ((traj->getCosto()/100)*80)  + ((traj->getCosto() / 100) * 15);
    return total;
}
void InterfazTiendaCR::mostrarTrajes(CatalogoEnLinea* cat)
{
    cout << cat->toString();  
}

void InterfazTiendaCR::mostrarClieEmpresas(Lista<ClienteEmpresa>* lisClie)
{
    cout << lisClie->toString();
}

void InterfazTiendaCR::mostrarCliePerssonas(Lista<ClientePersona>* lisClie)
{
    cout << lisClie->toString();
}

double InterfazTiendaCR::VentasTotalSinganancia(Lista<Venta>* vent)
{
    double total = 0;
    for (int i = 0; i < vent->cantidad(); i++)
    {
        total += vent->obtenerElemento(i)->getTotal() - ((vent->obtenerElemento(i)->getTotal() / 100) * 80) - ((vent->obtenerElemento(i)-> getTotal() / 100) * 15);
    }
    return total;
}

double InterfazTiendaCR::VentasTotalesConGanancia(Lista<Venta>* vent)
{
    double total = 0;
    for (int i = 0; i < vent->cantidad(); i++)
    {
        total += ((vent->obtenerElemento(i)->getTotal() / 100) * 15);
    }
    return total;
}

double InterfazTiendaCR::mostrarTotalGanancias(Lista<Venta>* vent)
{
    double total = 0;
    for (int i = 0; i < vent->cantidad(); i++)
    {
        total += vent->obtenerElemento(i)->getTotal(); 
    }
    return total;
}