#include "CSVLoader.h"

#include <fstream>
#include <sstream>
#include <iostream>

using namespace std;

int CSVLoader::cargarEstudiantes(
        const string& nombreArchivo,
        HashTable& tablaHash) {

    ifstream archivo(nombreArchivo);

    if (!archivo.is_open()) {

        cout << "\nError al abrir el archivo: "
             << nombreArchivo
             << endl;

        return 0;
    }

    string linea;

    getline(archivo, linea);

    int cargados = 0;

    while (getline(archivo, linea)) {

        stringstream ss(linea);

        Estudiante estudiante;

        string temp;

        getline(ss, temp, ',');
        estudiante.student_id = stoi(temp);

        getline(ss, estudiante.full_name, ',');

        getline(ss, estudiante.career, ',');

        getline(ss, temp, ',');
        estudiante.semester = stoi(temp);

        getline(ss, temp, ',');
        estudiante.gpa = stof(temp);

        getline(ss, temp, ',');
        estudiante.skill_score = stoi(temp);

        if (tablaHash.insertar(estudiante)) {
            cargados++;
        }
    }

    archivo.close();

    return cargados;
}