#include "ListaProyectos.h"
#include <iostream>

using namespace std;

ListaProyectos::ListaProyectos() {

    cabeza = nullptr;
}

bool ListaProyectos::agregarProyecto(Proyecto proyecto) {

    if(buscarProyecto(proyecto.project_id) != nullptr) {
        return false;
    }

    NodoProyecto* nuevo =
            new NodoProyecto(proyecto);

    nuevo->siguiente = cabeza;

    cabeza = nuevo;

    return true;
}

Proyecto* ListaProyectos::buscarProyecto(
        int project_id) {

    NodoProyecto* actual = cabeza;

    while(actual != nullptr) {

        if(actual->proyecto.project_id ==
           project_id) {

            return &(actual->proyecto);
        }

        actual = actual->siguiente;
    }

    return nullptr;
}

bool ListaProyectos::eliminarProyecto(
        int project_id) {

    NodoProyecto* actual = cabeza;
    NodoProyecto* anterior = nullptr;

    while(actual != nullptr) {

        if(actual->proyecto.project_id ==
           project_id) {

            if(anterior == nullptr) {

                cabeza = actual->siguiente;
            }
            else {

                anterior->siguiente =
                        actual->siguiente;
            }

            delete actual;

            return true;
        }

        anterior = actual;
        actual = actual->siguiente;
    }

    return false;
}

void ListaProyectos::mostrarProyectos() {

    NodoProyecto* actual = cabeza;

    while(actual != nullptr) {

        cout << "\n------------------\n";

        cout << "Project ID: "
             << actual->proyecto.project_id
             << endl;

        cout << "Titulo: "
             << actual->proyecto.title
             << endl;

        cout << "Descripcion: "
             << actual->proyecto.description
             << endl;

        cout << "Año: "
             << actual->proyecto.completion_year
             << endl;

        actual = actual->siguiente;
    }
}

int ListaProyectos::totalProyectos() {

    int contador = 0;

    NodoProyecto* actual = cabeza;

    while(actual != nullptr) {

        contador++;

        actual = actual->siguiente;
    }

    return contador;
}