#pragma once
#include <iostream>
#include <sstream>
using namespace std;

class Hora
{
private:
	int horas;
	int minutos;

public:
	Hora();
	Hora(int, int);
	~Hora();
	int getHoras();
	void setHoras(int);
	int getMinutos();
	void setMinutos(int);
	string toString();
};

