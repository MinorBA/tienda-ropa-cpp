#pragma once
#include<iostream>
#include<sstream>
#include"Observer.h"
#include"Lista.h"
using namespace std;

class Subject
{
protected:
	Lista<Observer>* observadores;
	int  cantTrajesVendidos;
	int  cantTrajesIncorporados;
public:
	Subject();
	virtual ~Subject();
	virtual void agregaSuscriptoor(Observer* objPtr) = 0;
	virtual void notificar() = 0;
	string toString();
};

