#ifndef LISTAPROYECTOS_H
#define LISTAPROYECTOS_H

#include "../models/Proyecto.h"

struct NodoProyecto {

    Proyecto proyecto;
    NodoProyecto* siguiente;

    NodoProyecto(Proyecto p) {
        proyecto = p;
        siguiente = nullptr;
    }
};

class ListaProyectos {

private:

    NodoProyecto* cabeza;

public:

    ListaProyectos();

    bool agregarProyecto(Proyecto proyecto);

    Proyecto* buscarProyecto(int project_id);

    bool eliminarProyecto(int project_id);

    void mostrarProyectos();

    int totalProyectos();
};

#endif