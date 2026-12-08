#ifndef TABLAHASH_H
#define TABLAHASH_H

#include <vector>
#include <list>

#include "Cliente.h"

using namespace std;

class TablaHash {

private:

    static const int TAM = 10;

    vector<list<Cliente>> tabla;

    int funcionHash(int id);

public:

    TablaHash();

    void insertar(Cliente cliente);

    void buscarCliente(int id);

    int busquedaBinaria(
        vector<int>& datos,
        int valor
    );
};

#endif