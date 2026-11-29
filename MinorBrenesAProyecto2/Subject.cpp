#include "Subject.h"

Subject::Subject()
{
	observadores = new Lista<Observer>();
	this->cantTrajesVendidos = 0;
	this->cantTrajesIncorporados = 0;
}

Subject::~Subject()
{
}

string Subject::toString()
{
	stringstream s;
	s << observadores->toString();
	return s.str();
}
