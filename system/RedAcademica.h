#ifndef REDACADEMICA_H
#define REDACADEMICA_H

#include "../structures/HashTable.h"
#include "../data/CSVLoader.h"

class RedAcademica {

private:

    HashTable tablaHash;

    void cargarCSV();

    void registrarEstudiante();

    void buscarEstudiante();

    void eliminarEstudiante();

    void agregarProyecto();

    void mostrarProyectos();

public:

    void menu();
};

#endif