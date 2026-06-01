#include "HashTable.h"
#include <iostream>

using namespace std;

HashTable::HashTable() {

    for (int i = 0; i < TABLE_SIZE; i++) {
        tabla[i] = nullptr;
    }

    elementos = 0;
    colisiones = 0;
}

int HashTable::funcionHash(int id) {

    return id % TABLE_SIZE;
}

bool HashTable::insertar(Estudiante estudiante) {

    if (buscar(estudiante.student_id) != nullptr) {
        return false;
    }

    int indice = funcionHash(estudiante.student_id);

    NodoHash* nuevo = new NodoHash(estudiante);

    if (tabla[indice] != nullptr) {
        colisiones++;
    }

    nuevo->siguiente = tabla[indice];
    tabla[indice] = nuevo;

    elementos++;

    return true;
}

Estudiante* HashTable::buscar(int id) {

    int indice = funcionHash(id);

    NodoHash* actual = tabla[indice];

    while (actual != nullptr) {

        if (actual->estudiante.student_id == id) {
            return &(actual->estudiante);
        }

        actual = actual->siguiente;
    }

    return nullptr;
}

bool HashTable::eliminar(int id) {

    int indice = funcionHash(id);

    NodoHash* actual = tabla[indice];
    NodoHash* anterior = nullptr;

    while (actual != nullptr) {

        if (actual->estudiante.student_id == id) {

            if (anterior == nullptr) {
                tabla[indice] = actual->siguiente;
            }
            else {
                anterior->siguiente = actual->siguiente;
            }

            delete actual;

            elementos--;

            return true;
        }

        anterior = actual;
        actual = actual->siguiente;
    }

    return false;
}

float HashTable::factorCarga() {

    return (float) elementos / TABLE_SIZE;
}

int HashTable::getColisiones() {

    return colisiones;
}

int HashTable::getTotalElementos() {

    return elementos;
}

void HashTable::mostrarTabla() {

    for (int i = 0; i < TABLE_SIZE; i++) {

        cout << "[" << i << "] ";

        NodoHash* actual = tabla[i];

        while (actual != nullptr) {

            cout << actual->estudiante.student_id << " -> ";

            actual = actual->siguiente;
        }

        cout << "NULL" << endl;
    }
}