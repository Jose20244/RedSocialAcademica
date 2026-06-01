#ifndef HASHTABLE_H
#define HASHTABLE_H

#include "../models/Estudiante.h"

const int TABLE_SIZE = 101;

struct NodoHash {

    Estudiante estudiante;
    NodoHash* siguiente;

    NodoHash(Estudiante e) {
        estudiante = e;
        siguiente = nullptr;
    }
};

class HashTable {

private:

    NodoHash* tabla[TABLE_SIZE];

    int elementos;
    int colisiones;

    int funcionHash(int id);

public:

    HashTable();

    bool insertar(Estudiante estudiante);

    Estudiante* buscar(int id);

    bool eliminar(int id);

    float factorCarga();

    int getColisiones();

    int getTotalElementos();

    void mostrarTabla();
};

#endif