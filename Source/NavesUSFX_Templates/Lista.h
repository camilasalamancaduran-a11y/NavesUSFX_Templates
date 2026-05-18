#pragma once

#include "Nodo.h"

template <class T>
class Lista
{
private:

    Nodo<T>* Primero;

public:

    Lista()
    {
        Primero = nullptr;
    }

    void Agregar(T Dato)
    {
        Nodo<T>* Nuevo = new Nodo<T>(Dato);

        if (!Primero)
        {
            Primero = Nuevo;
        }
        else
        {
            Nodo<T>* Aux = Primero;

            while (Aux->Siguiente)
            {
                Aux = Aux->Siguiente;
            }

            Aux->Siguiente = Nuevo;
        }
    }

    Nodo<T>* ObtenerPrimero()
    {
        return Primero;
    }
};
