#pragma once
#include "ClienteAbstr.h"
class ClientePersona :
    public ClienteAbstr
{
private:
    string nacionalidad;
public:
    ClientePersona();
    ClientePersona(string nombre, string cedula, string corrElec, bool pagoSuscrip, string ciudad, string pais, string nacionalidad);
    ~ClientePersona();
    void actualizar(int, int);
    int getCanTrajes();
    string toString();
    void mostrarCanTrajes();
};

