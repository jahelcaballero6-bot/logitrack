#include "../include/TablaHash.h"
#include <iostream>

using namespace std;

TablaHash::TablaHash() {

    tabla.resize(TAM);
}

int TablaHash::funcionHash(int id) {

    return id % TAM;
}

void TablaHash::insertar(
    Cliente cliente) {

    int indice =
    funcionHash(cliente.id);

    tabla[indice].push_back(
        cliente
    );
}

int TablaHash::busquedaBinaria(
    vector<int>& datos,
    int valor) {

    int inicio = 0;
    int fin = datos.size()-1;

    while(inicio <= fin) {

        int medio =
            (inicio+fin)/2;

        if(datos[medio]==valor)
            return medio;

        if(datos[medio]<valor)
            inicio=medio+1;
        else
            fin=medio-1;
    }

    return -1;
}

void TablaHash::buscarCliente(
    int id) {

    int indice =
    funcionHash(id);

    for(auto cliente :
        tabla[indice]) {

        if(cliente.id == id) {

            cout << "\nCliente encontrado\n";

            cout << "ID: "
                 << cliente.id
                 << endl;

            cout << "Nombre: "
                 << cliente.nombre
                 << endl;

            cout << "Telefono: "
                 << cliente.telefono
                 << endl;

            return;
        }
    }

    cout << "Cliente no encontrado\n";
}