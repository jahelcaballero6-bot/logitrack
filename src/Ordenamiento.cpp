#include "../include/Ordenamiento.h"

void Ordenamiento::burbuja(vector<int>& datos) {

    int n = datos.size();

    for(int i=0; i<n-1; i++) {

        for(int j=0; j<n-i-1; j++) {

            if(datos[j] > datos[j+1]) {

                swap(datos[j],
                     datos[j+1]);
            }
        }
    }
}

int Ordenamiento::particion(
    vector<int>& datos,
    int inicio,
    int fin) {

    int pivote = datos[fin];

    int i = inicio - 1;

    for(int j=inicio; j<fin; j++) {

        if(datos[j] < pivote) {

            i++;

            swap(datos[i],
                 datos[j]);
        }
    }

    swap(datos[i+1],
         datos[fin]);

    return i + 1;
}

void Ordenamiento::quickSort(
    vector<int>& datos,
    int inicio,
    int fin) {

    if(inicio < fin) {

        int pi = particion(
            datos,
            inicio,
            fin
        );

        quickSort(
            datos,
            inicio,
            pi - 1
        );

        quickSort(
            datos,
            pi + 1,
            fin
        );
    }
}
