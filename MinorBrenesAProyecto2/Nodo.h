#pragma once
#include<iostream>

template<class T>
class Nodo 
{    
private:
	Nodo<T>* sig;
	T* info;
public:
	Nodo(Nodo<T>*, T&);  
	virtual ~Nodo();
	void setSiguiente(Nodo<T>*);
	Nodo<T>* getSiguiente() const;  
	T* getInfo() const;  
};

template<class T>
Nodo<T>::Nodo(Nodo<T>* sig, T& info) : sig(sig), info(&info) {
}

template<class T>
Nodo<T>:: ~Nodo() {
	delete info;
}

template<class T>
void Nodo<T>::setSiguiente(Nodo<T>* sig) {
	this->sig = sig;
}

template<class T>
Nodo<T>* Nodo<T>::getSiguiente() const {
	return sig;
}

template<class T>
T* Nodo<T>::getInfo() const {
	return info;
}

