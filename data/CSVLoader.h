#ifndef CSVLOADER_H
#define CSVLOADER_H

#include "../structures/HashTable.h"
#include <string>

class CSVLoader {

public:

    static int cargarEstudiantes(
            const std::string& nombreArchivo,
            HashTable& tablaHash);
};

#endif