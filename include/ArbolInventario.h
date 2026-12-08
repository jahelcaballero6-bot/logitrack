#ifndef ARBOLINVENTARIO_H
#define ARBOLINVENTARIO_H

#include "Paquete.h"

struct Nodo {
    Paquete paquete;
    Nodo* izquierda;
    Nodo* derecha;

    Nodo(Paquete p) {
        paquete = p;
        izquierda = nullptr;
        derecha = nullptr;
    }
};

class ArbolInventario {
private:
    Nodo* raiz;

    Nodo* insertar(Nodo* nodo, Paquete paquete);
    Nodo* buscar(Nodo* nodo, int id);
    void inOrden(Nodo* nodo);

public:
    ArbolInventario();

    void insertar(Paquete paquete);
    void buscar(int id);
    void mostrarInventario();
};

#endif