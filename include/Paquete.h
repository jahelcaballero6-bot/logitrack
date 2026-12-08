#ifndef PAQUETE_H
#define PAQUETE_H

#include <string>
using namespace std;

struct Paquete {
    int id;
    string remitente;
    string destinatario;
    double peso;
    string estado;
};

#endif