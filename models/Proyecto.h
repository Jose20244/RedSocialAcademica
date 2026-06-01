#ifndef PROYECTO_H
#define PROYECTO_H

#include <string>

using namespace std;

struct Proyecto {

    int project_id;
    string title;
    string description;
    int completion_year;

    Proyecto() {
        project_id = 0;
        completion_year = 0;
    }
};

#endif