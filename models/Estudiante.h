#ifndef ESTUDIANTE_H
#define ESTUDIANTE_H

#include <string>
#include "../structures/ListaProyectos.h"

using namespace std;

struct Estudiante {

    int student_id;
    string full_name;
    string career;
    int semester;
    float gpa;
    int skill_score;

    ListaProyectos proyectos;

    Estudiante() {

        student_id = 0;
        semester = 0;
        gpa = 0;
        skill_score = 0;
    }
};

#endif