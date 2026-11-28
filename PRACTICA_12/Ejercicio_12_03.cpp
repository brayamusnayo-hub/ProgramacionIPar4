// Materia: Programación I, Paralelo 4
// Autor: Brayam Usnayo Apaza
// Fecha creación: 16/11/2026
// Número de ejercicio: 3

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int pedirCantidadEstudiantes();
void escribirUnEstudiante(ofstream &archivo, int numero);
void registrarEstudiantes(int cantidad);
void mostrarEstudiantes();

int main() {
    int n = pedirCantidadEstudiantes();
    registrarEstudiantes(n);
    mostrarEstudiantes();
    return 0;
}

int pedirCantidadEstudiantes() {
    int cantidad;
    cout << "Cuantos estudiantes desea registrar?: ";
    cin >> cantidad;
    return cantidad;
}

void escribirUnEstudiante(ofstream &archivo, int numero) {
    string nombre;
    int edad;
    double promedio;
    cin.ignore();
    cout << "Nombre del estudiante " << numero << ": ";
    getline(cin, nombre);
    cout << "Edad: ";
    cin >> edad;
    cout << "Promedio: ";
    cin >> promedio;
    archivo << "Nombre: " << nombre << endl;
    archivo << "Edad: " << edad << endl;
    archivo << "Promedio: " << promedio << endl;
}

void registrarEstudiantes(int cantidad) {
    ofstream archivo("estudiantes.txt");
    for (int i = 0; i < cantidad; i++) {
        escribirUnEstudiante(archivo, i + 1);
    }
    archivo.close();
}

void mostrarEstudiantes() {
    ifstream archivo("estudiantes.txt");
    string linea;
    cout << "\n--- REGISTRO DE ESTUDIANTES ---" << endl;
    while (getline(archivo, linea)) {
        cout << linea << endl;
        if (linea.find("Promedio:") == 0) {
            cout << "-------------------------------" << endl;
        }
    }
    archivo.close();
}