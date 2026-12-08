#ifndef GRAFORUTAS_H
#define GRAFORUTAS_H

#include <fstream>
#include <sstream>
#include <iostream>
#include <vector>
#include <map>

using namespace std;

class GrafoRutas {

    
private:

    map<string, vector<pair<string,int>>> grafo;

public:

    void agregarCiudad(string ciudad);
    void agregarRuta(string origen,
                     string destino,
                     int distancia);

    void mostrarGrafo();
    
    void cargarDesdeCSV(string archivo);
    void BFS(string inicio);

    void DFS(string inicio);

    void dijkstra(string origen,
        string destino);
};

#endif