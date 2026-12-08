#include "../include/GrafoRutas.h"

void GrafoRutas::agregarCiudad(string ciudad) {

    if(grafo.find(ciudad) == grafo.end()) {
        grafo[ciudad] = vector<pair<string,int>>();
    }
}

void GrafoRutas::agregarRuta(string origen,
                             string destino,
                             int distancia) {

    grafo[origen].push_back(
        make_pair(destino, distancia)
    );

    grafo[destino].push_back(
        make_pair(origen, distancia)
    );
}

void GrafoRutas::mostrarGrafo() {

    for(auto ciudad : grafo) {

        cout << ciudad.first << " -> ";

        for(auto vecino : ciudad.second) {

            cout << vecino.first
                 << "("
                 << vecino.second
                 << " km) ";
        }

        cout << endl;
    }
}

void GrafoRutas::BFS(string inicio) {

    cout << "Recorrido BFS desde "
         << inicio << endl;
}

void GrafoRutas::DFS(string inicio) {

    cout << "Recorrido DFS desde "
         << inicio << endl;
}

void GrafoRutas::dijkstra(string origen,
                          string destino) {

    cout << "Ruta minima entre "
         << origen
         << " y "
         << destino
         << endl;
}

void GrafoRutas::cargarDesdeCSV(string archivo) {

    ifstream file(archivo);

    if(!file.is_open()) {
        cout << "Error al abrir archivo." << endl;
        return;
    }

    string linea;

    getline(file, linea);

    while(getline(file, linea)) {

        string origen;
        string destino;
        string km;

        stringstream ss(linea);

        getline(ss, origen, ',');
        getline(ss, destino, ',');
        getline(ss, km, ',');

        agregarCiudad(origen);
        agregarCiudad(destino);

        agregarRuta(
            origen,
            destino,
            stoi(km)
        );
    }

    file.close();
}