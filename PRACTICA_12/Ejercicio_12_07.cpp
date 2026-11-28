// Materia: Programación I, Paralelo 4
// Autor: Brayam Usnayo Apaza
// Fecha creación: 16/11/2026
// Número de ejercicio: 7

#include <iostream>
#include <fstream>
#include <sstream>
#include <string>

using namespace std;

void procesarLinea(string linea, ofstream &salida);
void calcularPromedios();

int main() {
    calcularPromedios();
    return 0;
}

void procesarLinea(string linea, ofstream &salida) {
    stringstream ss(linea);
    string nombre;
    ss >> nombre;
    double nota, suma = 0;
    int cantidad = 0;
    while (ss >> nota) {
        suma += nota;
        cantidad++;
    }
    if (cantidad > 0) {
        double promedio = suma / cantidad;
        salida << nombre << " " << promedio << endl;
    }
}

void calcularPromedios() {
    ifstream entrada("calificaciones.txt");
    ofstream salida("promedios.txt");
    string linea;
    while (getline(entrada, linea)) {
        if (!linea.empty()) {
            procesarLinea(linea, salida);
        }
    }
    entrada.close();
    salida.close();
    cout << "Promedios guardados en promedios.txt" << endl;
}