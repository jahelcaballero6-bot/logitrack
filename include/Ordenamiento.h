#ifndef ORDENAMIENTO_H
#define ORDENAMIENTO_H

#include <vector>

using namespace std;

class Ordenamiento {

public:

    void burbuja(vector<int>& datos);

    void quickSort(vector<int>& datos,
                   int inicio,
                   int fin);

    int particion(vector<int>& datos,
                  int inicio,
                  int fin);
};

#endif