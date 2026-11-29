#include "InterfazTrajes.h"

double InterfazTrajes::precio = 0.0;
string InterfazTrajes::color = "";
string InterfazTrajes::codigo = "";
bool InterfazTrajes::boleano = false;

CamisAbstr* InterfazTrajes::creaCamisEjecutiva(string tipo)
{
    char op;
    cout << "Favor ingrese los datos de la camisa ejecutiva" << endl;
    mensajePeticion();
    do{
    cout << "Desea que su camiseta manga larga sea lisa si's' o no'n': ";
    cin >> op;
    } while (op != 's' && op != 'n');
    if (op == 's')
    {
        if (tipo == "grande")
           precio = 375.00;
        if (tipo == "mediano")
            precio = 315.00;
        if (tipo == "pequeno")
            precio = 175.00;
        if (tipo == "nino")
            precio = 165.00;

        boleano = true;
    }
    if (op == 'n')
    { 
        if (tipo == "grande")
            precio = 325.00;
        if (tipo == "mediano")
            precio = 280.00;
        if (tipo == "pequeno")
            precio = 150.00;
        if (tipo == "nino")
            precio = 125.00;
    }
       
    return  new MangaLarga(precio, color, codigo, boleano);
}

PantalonAbstr* InterfazTrajes::creaPantaEjecutivo(string tipo)
{
    char op;
    cout << "Favor ingrese los datos del pantalon ejecutivo" << endl;
    mensajePeticion();
    do{
    cout << "Desea que el pantalon de vestir sea casimir si's' o no'n': ";
    cin >> op;
    } while (op != 's' && op != 'n');
    if (op == 's')
    {
        if (tipo == "grande")
            precio = 500.00;
        if (tipo == "mediano")
            precio = 450.00;
        if (tipo == "pequeno")
            precio = 260.00;
        if (tipo == "nino")
            precio = 200.00;

        boleano = true;
    }
    if (op == 'n')
    {
        if (tipo == "grande")
            precio = 300.00;
        if (tipo == "mediano")
            precio = 250.00;
        if (tipo == "pequeno")
            precio = 125.00;
        if (tipo == "nino")
            precio = 100.00;
    }

    return new DeVestir(precio, color, codigo, boleano);
}

ZapatoAbstr* InterfazTrajes::creaZapatoEjecutivo(string tipo)
{
    char op;
    cout << "Favor ingrese los datos de los zapatos ejecutivos" << endl;
    mensajePeticion();
    do {
    cout << "Desea que sus zapatos ejecutivos sean finos si's' o no'n': ";
    cin >> op;
    } while (op != 's' && op != 'n');
    if (op == 's')
    {
        if (tipo == "grande")
            precio = 450.00;
        if (tipo == "mediano")
            precio = 400.00;
        if (tipo == "pequeno")
            precio = 325.00;
        if (tipo == "nino")
            precio = 200.00;

        boleano = true;
    }
    if (op == 'n')
    {
        if (tipo == "grande")
            precio = 400.00;
        if (tipo == "mediano")
            precio = 350.00;
        if (tipo == "pequeno")
            precio = 250.00;
        if (tipo == "nino")
            precio = 175.00;
    }

    return new Ejecutivo(precio, color, codigo, boleano);
}

CamisAbstr* InterfazTrajes::creaCamisDeportiva(string tipo)
{
    char op;
    cout << "Favor ingrese los datos de la camisa deportiva" << endl;
    mensajePeticion();
    do{
    cout << "Desea que su camisa sea con cuello en V si's' o no'n': ";
    cin >> op;
    } while (op != 's' && op != 'n');
    if (op == 's')
    {
        if (tipo == "grande")
            precio = 200.00;
        if (tipo == "mediano")
            precio = 150.00;
        if (tipo == "pequeno")
            precio = 125.00;
        if (tipo == "nino")
            precio = 75.00;

        boleano = true;
    }
    if (op == 'n')
    {
        if (tipo == "grande")
            precio = 150.00;
        if (tipo == "mediano")
            precio = 100.00;
        if (tipo == "pequeno")
            precio = 75.00;
        if (tipo == "nino")
            precio = 50.00;
    }

    return new Camiseta(precio, color, codigo, boleano);
}

PantalonAbstr* InterfazTrajes::creaPantaDeportivo(string tipo)
{
    char op;
    cout << "Favor ingrese los datos de la pantalon deportivo" << endl;
    mensajePeticion();
    do {
        cout << "Desea que su pantaloneta sea estampada si's' o no'n': ";
        cin >> op;
    } while (op != 's' && op != 'n');

    if (op == 's')
    {
        if (tipo == "grande")
            precio = 150.00;
        if (tipo == "mediano")
            precio = 130.00;
        if (tipo == "pequeno")
            precio = 80.00;
        if (tipo == "nino")
            precio = 75.00;

        boleano = true;
    }
    if (op == 'n')
    {
        if (tipo == "grande")
            precio = 110.00;
        if (tipo == "mediano")
            precio = 85.00;
        if (tipo == "pequeno")
            precio = 50.00;
        if (tipo == "nino")
            precio = 45.00;
    }
    return new Pantaloneta(precio, color, codigo, boleano);
}

ZapatoAbstr* InterfazTrajes::creaZapatoDeportivo(string tipo)
{
    char op;
    cout << "Favor ingrese los datos de los zapatos deportivos" << endl;
    mensajePeticion();
    do {
        cout << "Desea que sus tennis sean adidas si's' o no'n': ";
        cin >> op;
    } while (op != 's' && op != 'n');

    if (op == 's')
    {
        if (tipo == "grande")
            precio = 335.00;
        if (tipo == "mediano")
            precio = 300.00;
        if (tipo == "pequeno")
            precio = 200.00;
        if (tipo == "nino")
            precio = 150.00;

        boleano = true;
    }
    if (op == 'n')
    {
        if (tipo == "grande")
            precio = 225.00;
        if (tipo == "mediano")
            precio = 200.00;
        if (tipo == "pequeno")
            precio = 150.00;
        if (tipo == "nino")
            precio = 75.00;
    }
    return new Tenni(precio, color, codigo, boleano);
}

CamisAbstr* InterfazTrajes::creaCamisTrabajo(string tipo)
{
    char op;
    cout << "Favor ingrese los datos de la camisa de trabajo" << endl;
    mensajePeticion();
    do {
        cout << "Desea que su camisa tenga cuadros grandes si's' o no'n': ";
        cin >> op;
    } while (op != 's' && op != 'n');

    if (op == 's')
    {
        if (tipo == "grande")
            precio = 300.00;
        if (tipo == "mediano")
            precio = 250.00;
        if (tipo == "pequeno")
            precio = 175.00;
        if (tipo == "nino")
            precio = 150.00;

        boleano = true;
    }
    if (op == 'n')
    {
        if (tipo == "grande")
            precio = 325.00;
        if (tipo == "mediano")
            precio = 280.00;
        if (tipo == "pequeno")
            precio = 150.00;
        if (tipo == "nino")
            precio = 125.00;
    }
    return new ConCuadros(precio, color, codigo, boleano);
}

PantalonAbstr* InterfazTrajes::creaPantaTrabajo(string tipo)
{
    char op;
    cout << "Favor ingrese los datos de su pantalon de trabajo" << endl;
    mensajePeticion();
    do {
        cout << "Desea que su jeans sea ajustado si's' o no'n': ";
        cin >> op;
    } while (op != 's' && op != 'n');

    if (op == 's')
    {
        if (tipo == "grande")
            precio = 200.00;
        if (tipo == "mediano")
            precio = 150.00;
        if (tipo == "pequeno")
            precio = 90.00;
        if (tipo == "nino")
            precio = 75.00;

        boleano = true;
    }
    if (op == 'n')
    {
        if (tipo == "grande")
            precio = 150.00;
        if (tipo == "mediano")
            precio = 100.00;
        if (tipo == "pequeno")
            precio = 50.00;
        if (tipo == "nino")
            precio = 25.00;
    }
    return new Jeams(precio, color, codigo, boleano);
}

ZapatoAbstr* InterfazTrajes::creaZapatoTrabajo(string tipo)
{
    char op;
    cout << "Favor ingrese los datos de los zapatos de trabajo" << endl;
    mensajePeticion();
    do {
        cout << "Desea que su botas sean altas si's' o no'n': ";
        cin >> op;
    } while (op != 's' && op != 'n');

    if (op == 's')
    {
        if (tipo == "grande")
            precio = 250.00;
        if (tipo == "mediano")
            precio = 225.00;
        if (tipo == "pequeno")
            precio = 175.00;
        if (tipo == "nino")
            precio = 90.00;

        boleano = true;
    }
    if (op == 'n')
    {
        if (tipo == "grande")
            precio = 220.00;
        if (tipo == "mediano")
            precio = 200.00;
        if (tipo == "pequeno")
            precio = 150.00;
        if (tipo == "nino")
            precio = 75.00;
    }
    return new Bota(precio, color, codigo, boleano);
}

void InterfazTrajes::mensajePeticion()
{
    string codi, colo;
    cout << "Ingrese el codigo: ";
    cin >> codi;
    codigo = codi;
    cout << "Ingrese el color: ";
    cin >> colo;
    color = colo;
}
