#include "RedAcademica.h"

#include <iostream>
#include <chrono>

using namespace std;

void RedAcademica::cargarCSV() {

    auto inicio =
            chrono::high_resolution_clock::now();

    int cargados =
            CSVLoader::cargarEstudiantes(
                    "estudiantes.csv",
                    tablaHash);

    auto fin =
            chrono::high_resolution_clock::now();

    double tiempo =
            chrono::duration<double, milli>(
                    fin - inicio).count();

    cout << "\n============================\n";

    cout << "Estudiantes cargados: "
         << cargados
         << endl;

    cout << "Tiempo de carga: "
         << tiempo
         << " ms"
         << endl;

    cout << "Colisiones hash: "
         << tablaHash.getColisiones()
         << endl;

    cout << "Factor de carga: "
         << tablaHash.factorCarga()
         << endl;
}

void RedAcademica::registrarEstudiante() {

    Estudiante estudiante;

    cout << "\n===== REGISTRAR ESTUDIANTE =====\n";

    cout << "ID: ";
    cin >> estudiante.student_id;

    if(tablaHash.buscar(estudiante.student_id)
       != nullptr) {

        cout << "\nError: ID duplicado.\n";
        return;
    }

    cin.ignore();

    cout << "Nombre completo: ";
    getline(cin, estudiante.full_name);

    cout << "Carrera: ";
    getline(cin, estudiante.career);

    cout << "Semestre: ";
    cin >> estudiante.semester;

    cout << "GPA: ";
    cin >> estudiante.gpa;

    cout << "Skill Score: ";
    cin >> estudiante.skill_score;

    if(tablaHash.insertar(estudiante)) {

        cout << "\nEstudiante registrado correctamente.\n";
    }
    else {

        cout << "\nError al registrar estudiante.\n";
    }
}

void RedAcademica::buscarEstudiante() {

    int id;

    cout << "\nIngrese ID: ";
    cin >> id;

    Estudiante* estudiante =
            tablaHash.buscar(id);

    if(estudiante == nullptr) {

        cout << "\nEstudiante no encontrado.\n";
        return;
    }

    cout << "\n===== ESTUDIANTE =====\n";

    cout << "ID: "
         << estudiante->student_id
         << endl;

    cout << "Nombre: "
         << estudiante->full_name
         << endl;

    cout << "Carrera: "
         << estudiante->career
         << endl;

    cout << "Semestre: "
         << estudiante->semester
         << endl;

    cout << "GPA: "
         << estudiante->gpa
         << endl;

    cout << "Skill Score: "
         << estudiante->skill_score
         << endl;
}

void RedAcademica::eliminarEstudiante() {

    int id;

    cout << "\nIngrese ID a eliminar: ";
    cin >> id;

    if(tablaHash.eliminar(id)) {

        cout << "\nEstudiante eliminado correctamente.\n";
    }
    else {

        cout << "\nNo existe ese estudiante.\n";
    }
}

void RedAcademica::agregarProyecto() {

    int studentId;

    cout << "\nID del estudiante: ";
    cin >> studentId;

    Estudiante* estudiante =
            tablaHash.buscar(studentId);

    if(estudiante == nullptr) {

        cout << "\nEstudiante no encontrado.\n";
        return;
    }

    Proyecto proyecto;

    cout << "\nProject ID: ";
    cin >> proyecto.project_id;

    if(estudiante->proyectos.buscarProyecto(
            proyecto.project_id) != nullptr) {

        cout << "\nYa existe ese Project ID.\n";
        return;
    }

    cin.ignore();

    cout << "Titulo: ";
    getline(cin, proyecto.title);

    cout << "Descripcion: ";
    getline(cin, proyecto.description);

    cout << "Anio de finalizacion: ";
    cin >> proyecto.completion_year;

    if(estudiante->proyectos.agregarProyecto(
            proyecto)) {

        cout << "\nProyecto agregado correctamente.\n";
    }
    else {

        cout << "\nError al agregar proyecto.\n";
    }
}

void RedAcademica::mostrarProyectos() {

    int studentId;

    cout << "\nID del estudiante: ";
    cin >> studentId;

    Estudiante* estudiante =
            tablaHash.buscar(studentId);

    if(estudiante == nullptr) {

        cout << "\nEstudiante no encontrado.\n";
        return;
    }

    cout << "\n===== PROYECTOS =====\n";

    estudiante->proyectos.mostrarProyectos();
}

void RedAcademica::menu() {

    int opcion;

    do {

        cout << "\n====================================";
        cout << "\n RED SOCIAL ACADEMICA UNIVERSITARIA ";
        cout << "\n====================================\n";

        cout << "1. Cargar estudiantes desde CSV\n";
        cout << "2. Registrar estudiante manualmente\n";
        cout << "3. Buscar estudiante por ID\n";
        cout << "4. Eliminar estudiante\n";
        cout << "5. Agregar proyecto a estudiante\n";
        cout << "6. Mostrar proyectos de estudiante\n";
        cout << "7. Conectar estudiantes\n";
        cout << "8. Verificar si dos estudiantes estan conectados\n";
        cout << "9. Mostrar conexiones de estudiante\n";
        cout << "10. BFS\n";
        cout << "11. DFS\n";
        cout << "12. Mostrar ranking academico\n";
        cout << "13. Estadisticas\n";
        cout << "14. Benchmark C++\n";
        cout << "15. Salir\n";

        cout << "\nSeleccione una opcion: ";
        cin >> opcion;

        switch(opcion) {

            case 1:
                cargarCSV();
                break;

            case 2:
                registrarEstudiante();
                break;

            case 3:
                buscarEstudiante();
                break;

            case 4:
                eliminarEstudiante();
                break;

            case 5:
                agregarProyecto();
                break;

            case 6:
                mostrarProyectos();
                break;

            case 15:
                cout << "\nSaliendo...\n";
                break;

            default:
                cout << "\nOpcion aun no implementada.\n";
        }

    } while(opcion != 15);
}