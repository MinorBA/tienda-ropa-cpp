#include "Fecha.h"

Fecha::Fecha()
{
    dia = 0;
    mes = 0;
    ano = 0;
}
Fecha::Fecha(int dia, int mes, int ano) : dia(dia), mes(mes), ano(ano) {}

Fecha::~Fecha() {}

int Fecha::getDia() {
    return dia;
}

void Fecha::setDia(int dia) {
    Fecha::dia = dia;
}

int Fecha::getMes() {
    return mes;
}

void Fecha::setMes(int mes) {
    Fecha::mes = mes;
}

int Fecha::getAno() {
    return ano;
}

void Fecha::setAno(int ano) {
    Fecha::ano = ano;
}

string Fecha::toString() {
    stringstream s;
    s << getDia() << "/" << getMes() << "/" << getAno();
    return s.str();
}