#include "../include/ArbolInventario.h"
#include <iostream>

using namespace std;

ArbolInventario::ArbolInventario() {
    raiz = nullptr;
}

Nodo* ArbolInventario::insertar(Nodo* nodo, Paquete paquete) {

    if(nodo == nullptr)
        return new Nodo(paquete);

    if(paquete.id < nodo->paquete.id)
        nodo->izquierda = insertar(nodo->izquierda, paquete);
    else
        nodo->derecha = insertar(nodo->derecha, paquete);

    return nodo;
}

void ArbolInventario::insertar(Paquete paquete) {
    raiz = insertar(raiz, paquete);
}

Nodo* ArbolInventario::buscar(Nodo* nodo, int id) {

    if(nodo == nullptr || nodo->paquete.id == id)
        return nodo;

    if(id < nodo->paquete.id)
        return buscar(nodo->izquierda,id);

    return buscar(nodo->derecha,id);
}

void ArbolInventario::buscar(int id) {

    Nodo* resultado = buscar(raiz,id);

    if(resultado != nullptr) {
        cout<<"Paquete encontrado\n";
        cout<<"ID: "<<resultado->paquete.id<<endl;
        cout<<"Remitente: "<<resultado->paquete.remitente<<endl;
        cout<<"Destinatario: "<<resultado->paquete.destinatario<<endl;
    }
    else {
        cout<<"No encontrado\n";
    }
}

void ArbolInventario::inOrden(Nodo* nodo) {

    if(nodo == nullptr)
        return;

    inOrden(nodo->izquierda);

    cout<<nodo->paquete.id<<" - "
        <<nodo->paquete.remitente
        <<endl;

    inOrden(nodo->derecha);
}

void ArbolInventario::mostrarInventario() {
    inOrden(raiz);
}