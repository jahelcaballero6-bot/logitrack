#include <iostream>
#include <vector>
#include <chrono>

#include "include/ArbolInventario.h"
#include "include/GrafoRutas.h"
#include "include/Ordenamiento.h"
#include "include/TablaHash.h"

using namespace std;

int main() {

    int opcion;

    do {

        cout << "\n===== LOGITRACK =====\n";
        cout << "1. Inventario (Arbol)\n";
        cout << "2. Rutas (Grafo)\n";
        cout << "3. Ordenamiento y Busqueda\n";
        cout << "4. Tabla Hash\n";
        cout << "0. Salir\n";
        cout << "Opcion: ";
        cin >> opcion;

        switch(opcion) {

            
                case 1: {

                ArbolInventario inventario;

                Paquete p1 = {100,"Carlos","Maria",3.5,"En Ruta"};
                Paquete p2 = {50,"Ana","Jose",2.1,"Bodega"};
                Paquete p3 = {150,"Pedro","Luis",4.0,"Entregado"};

                inventario.insertar(p1);
                inventario.insertar(p2);
                inventario.insertar(p3);

                cout << "\nInventario Ordenado:\n";

                inventario.mostrarInventario();

                cout << "\nBusqueda del paquete 100:\n";

                inventario.buscar(100);
                inventario.buscar(50);
                inventario.buscar(150);

                break;
            }

            case 2: {

            GrafoRutas rutas;

            rutas.cargarDesdeCSV("data/rutas.csv");

            cout << "\nMapa de rutas:\n";

            rutas.mostrarGrafo();

            break;
            };

            case 3: {

                vector<int> datos = {
                    50,15,80,22,10,
                    90,33,70,1,44
                };

                vector<int> datosBurbuja = datos;
                vector<int> datosQuick = datos;

                Ordenamiento ord;

                // BURBUJA
                auto inicioB =
                chrono::high_resolution_clock::now();

                ord.burbuja(datosBurbuja);

                auto finB =
                chrono::high_resolution_clock::now();

                auto tiempoB =
                chrono::duration_cast
                <chrono::microseconds>
                (finB - inicioB);

                cout << "\nBurbuja: "
                     << tiempoB.count()
                     << " microsegundos\n";

                // QUICKSORT
                auto inicioQ =
                chrono::high_resolution_clock::now();

                ord.quickSort(
                    datosQuick,
                    0,
                    datosQuick.size()-1
                );

                auto finQ =
                chrono::high_resolution_clock::now();

                auto tiempoQ =
                chrono::duration_cast
                <chrono::microseconds>
                (finQ - inicioQ);

                cout << "QuickSort: "
                     << tiempoQ.count()
                     << " microsegundos\n";

                // BUSQUEDA BINARIA
                TablaHash busqueda;

                int posicion =
                busqueda.busquedaBinaria(
                    datosQuick,
                    70
                );

                cout << "Posicion encontrada: "
                     << posicion
                     << endl;

                break;
            }

            case 4: {
              
                TablaHash tabla;

                tabla.insertar(
                {101,"Carlos","9999-1111"}
                );

                tabla.insertar(
                    {205,"Ana","8888-2222"}
                );

                tabla.insertar(
                {312,"Pedro","7777-3333"}
                );

                tabla.buscarCliente(101);
                tabla.buscarCliente(205);
                tabla.buscarCliente(312);

                break;  
            }


            case 0:
                cout << "Saliendo...\n";
                break;

            default:
                cout << "Opcion invalida\n";
        }

    } while(opcion != 0);

    return 0;
}
