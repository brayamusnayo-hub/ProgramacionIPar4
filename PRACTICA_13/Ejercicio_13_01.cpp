// Materia: Programación I, Paralelo 4
// Autor: Brayam Usnayo Apaza
// Fecha creación: 20/11/2026
// Número de ejercicio: 1

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

struct structEstudiante {
    char ci[15];
    char nombres[40];
    char apellidos[40];
};

struct structNotas {
    char ci[15];
    char materia[40];
    int nota;
};

void mostrarMenu();
void ejecutarOpcion(int opcion);
int existeEstudiante(string ciBuscado);
int existeNotaMateria(string ciBuscado, string materiaBuscada);
void ingresarEstudiante();
void ingresarNotas();
void mostrarNotasDeEstudiante(string ciBuscado);
void mostrarReporte();

int main() {
    int opcion;
    do {
        mostrarMenu();
        cin >> opcion;
        ejecutarOpcion(opcion);
    } while (opcion != 4);
    return 0;
}

void mostrarMenu() {
    cout << "\n--- MENU ---" << endl;
    cout << "1. Ingreso de datos estudiantes" << endl;
    cout << "2. Ingreso de materias y notas" << endl;
    cout << "3. Reporte de estudiantes y notas ingresadas" << endl;
    cout << "4. Salir" << endl;
    cout << "Opcion: ";
}

void ejecutarOpcion(int opcion) {
    if (opcion == 1) {
        ingresarEstudiante();
    } else if (opcion == 2) {
        ingresarNotas();
    } else if (opcion == 3) {
        mostrarReporte();
    }
}

int existeEstudiante(string ciBuscado) {
    ifstream archivo("Estudiantes.bin", ios::binary);
    structEstudiante est;
    string ciArch, nomArch, apeArch;
    while (getline(archivo, ciArch) && getline(archivo, nomArch) && getline(archivo, apeArch)) {
        if (ciArch == ciBuscado) {
            archivo.close();
            return 1;
        }
    }
    archivo.close();
    return 0;
}

int existeNotaMateria(string ciBuscado, string materiaBuscada) {
    ifstream archivo("Notas.bin", ios::binary);
    string ciArch, matArch;
    int notaArch;
    while (getline(archivo, ciArch) && getline(archivo, matArch) && (archivo >> notaArch)) {
        archivo.ignore();
        if (ciArch == ciBuscado && matArch == materiaBuscada) {
            archivo.close();
            return 1;
        }
    }
    archivo.close();
    return 0;
}

void ingresarEstudiante() {
    string ci, nombres, apellidos;
    cout << "CI: ";
    cin >> ci;
    if (existeEstudiante(ci) == 1) {
        cout << "Ya existe un estudiante con ese CI." << endl;
        return;
    }
    cin.ignore();
    cout << "Nombres: ";
    getline(cin, nombres);
    cout << "Apellidos: ";
    getline(cin, apellidos);

    ofstream archivo("Estudiantes.bin", ios::binary | ios::app);
    archivo << ci << endl << nombres << endl << apellidos << endl;
    archivo.close();
    cout << "Estudiante registrado." << endl;
}

void ingresarNotas() {
    string ci, materia;
    int nota;
    cout << "CI del estudiante: ";
    cin >> ci;
    if (existeEstudiante(ci) == 0) {
        cout << "El estudiante no existe." << endl;
        return;
    }
    cin.ignore();
    cout << "Materia: ";
    getline(cin, materia);
    if (existeNotaMateria(ci, materia) == 1) {
        cout << "Ya existe una nota registrada para esa materia." << endl;
        return;
    }
    cout << "Nota: ";
    cin >> nota;

    ofstream archivo("Notas.bin", ios::binary | ios::app);
    archivo << ci << endl << materia << endl << nota << endl;
    archivo.close();
    cout << "Nota registrada." << endl;
}

void mostrarNotasDeEstudiante(string ciBuscado) {
    ifstream archNotas("Notas.bin", ios::binary);
    string ciArch, matArch;
    int notaArch;
    int tieneNotas = 0;
    while (getline(archNotas, ciArch) && getline(archNotas, matArch) && (archNotas >> notaArch)) {
        archNotas.ignore();
        if (ciArch == ciBuscado) {
            cout << "  - " << matArch << ": " << notaArch << endl;
            tieneNotas = 1;
        }
    }
    archNotas.close();
    if (tieneNotas == 0) {
        cout << "  Sin notas asignadas." << endl;
    }
}

void mostrarReporte() {
    ifstream archEst("Estudiantes.bin", ios::binary);
    string ciArch, nomArch, apeArch;
    while (getline(archEst, ciArch) && getline(archEst, nomArch) && getline(archEst, apeArch)) {
        cout << "\nCI: " << ciArch << " | Nombre: " << nomArch << " " << apeArch << endl;
        cout << "Materias y notas:" << endl;
        mostrarNotasDeEstudiante(ciArch);
    }
    archEst.close();
}