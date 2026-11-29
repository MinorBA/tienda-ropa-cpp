#pragma once
#include "ClienteAbstr.h"
class ClienteEmpresa :
    public ClienteAbstr
{
private:
    bool clienteFrecuente;
public:
    ClienteEmpresa();
    ClienteEmpresa(string nombre, string cedula, string corrElec, bool pagoSuscrip, string ciudad, string pais, bool clienteFrecuente);
    ~ClienteEmpresa();
    void actualizar(int, int);
    int getCanTrajes();
    string toString();
    void mostrarCanTrajes();
};

