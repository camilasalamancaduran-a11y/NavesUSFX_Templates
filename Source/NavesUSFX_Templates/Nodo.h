#pragma once

template <class T>
class Nodo
{
public:

    T Dato;
    Nodo<T>* Siguiente;

    Nodo(T _Dato)
    {
        Dato = _Dato;
        Siguiente = nullptr;
    }
};
