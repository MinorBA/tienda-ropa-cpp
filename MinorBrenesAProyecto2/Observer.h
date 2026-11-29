#pragma once
#include<iostream>
#include<sstream>
using namespace std;

class Observer
{
protected:
	int canTrajesVendidos;
	int canTrajesIncorporados;

public:
	virtual void actualizar(int, int) = 0;
	virtual int getCanTrajes() = 0;
	virtual void mostrarCanTrajes() = 0;
	virtual string toString() = 0;
};