#pragma once
#include"Nodo.h"
#include<sstream>
using namespace std;

template<class T>  
class Lista{   
private:
	Nodo<T>* primerNodo;  
public:                    
	Lista();
	virtual ~Lista();
	string toString() const;
	void agregarElemento(T* elem);
	bool eliminarElemento(int lug);
	Nodo<T>* getPrimerNodo();   
	bool eliminarPrimero();    
	void eliminaTodos();       
	int cantidad();
	T* obtenerElemento(int lug);
	friend ostream& operator << (ostream& out, const Lista& lis)
	{
		out << lis.toString();
		return out;
	}
};

template<class T>
Lista<T>::Lista() {
	primerNodo = NULL;    
}


template<class T>
Lista<T>::~Lista() {
}

template<class T>
string Lista<T>::toString() const {
	stringstream s;
	Nodo<T>* actual = primerNodo;
	if (primerNodo == NULL)
		s << "---No hay elementos---" << endl;
	else {
		while (actual != NULL) {
			s << actual->getInfo()->toString();
			actual = actual->getSiguiente();
		}
	}
	return s.str();;

}

template<class T>
void Lista<T>::agregarElemento(T* elem) {  
	Nodo<T>* nuevo = new Nodo<T>(NULL, *elem);
	if (primerNodo == NULL)
		primerNodo = nuevo;
	else {
		Nodo<T>* actual = primerNodo;
		while (actual->getSiguiente() != NULL)   
			actual = actual->getSiguiente();
		actual->setSiguiente(nuevo);      
	}
}

template<class T>
bool Lista<T>::eliminarElemento(int lug) {
	Nodo<T>* temp;
	if (lug == 0)
	{
		temp = getPrimerNodo();
		primerNodo = temp->getSiguiente();
		delete temp;
	}
	else
	{
		Nodo<T>* actual = getPrimerNodo();
		int i = 0;
		while (actual->getSiguiente() != nullptr && i < lug - 1)
		{
			actual = actual->getSiguiente();
			i++;
		}
		if (actual->getSiguiente() != nullptr)
		{
			primerNodo = actual->getSiguiente();
			actual->setSiguiente(primerNodo->getSiguiente());
			delete primerNodo;
		}
		return true;
	}
	return false;
}

template<class T>
Nodo<T>* Lista<T>::getPrimerNodo() { return primerNodo; }

template<class T>
bool Lista<T>::eliminarPrimero() {
	if (getPrimerNodo() != NULL) {
		Nodo<T>* actual = getPrimerNodo();     
		primerNodo = actual->getSiguiente();
		delete actual;  
		return true;
	}

	return false;
}

template<class T>
void Lista<T>::eliminaTodos() {
	while (eliminarPrimero() == true);
}


template<class T>
int Lista<T>::cantidad()
{
	int total = 0;
	Nodo<T>* actual = getPrimerNodo();

	while (actual != NULL)
	{
		actual = actual->getSiguiente();
		total++;
	}
	return total;
}

template<class T>
inline T* Lista<T>::obtenerElemento(int lug)
{
	if (primerNodo == NULL)
	{
		return NULL;
	}
	else
	{
		Nodo<T>* actual = primerNodo;
		int i = 0;
		while (actual != NULL && i < lug)
		{
			actual = actual->getSiguiente();
			i++;
		}

		if (actual != NULL)
		{
			return actual->getInfo();
		}

		return NULL;
	}
}



