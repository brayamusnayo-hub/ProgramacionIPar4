// Materia: Programación I, Paralelo 4
// Autor: Brayam Usnayo Apaza
// Fecha creación: 16/11/2026
// Número de ejercicio: 1

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int pedirCantidad();
void guardarNombres(int cantidad);
void mostrarNombres();

int main() {
    int n = pedirCantidad();
    guardarNombres(n);
    mostrarNombres();
    return 0;
}

int pedirCantidad() {
    int cantidad;
    cout << "Cuantos nombres desea ingresar?: ";
    cin >> cantidad;
    return cantidad;
}

void guardarNombres(int cantidad) {
    ofstream archivo("nombres.txt");
    string nombre;
    cin.ignore();
    for (int i = 0; i < cantidad; i++) {
        cout << "Ingrese el nombre " << (i + 1) << ": ";
        getline(cin, nombre);
        archivo << nombre << endl;
    }
    archivo.close();
}

void mostrarNombres() {
    ifstream archivo("nombres.txt");
    string nombre;
    cout << "\nNombres guardados:" << endl;
    while (getline(archivo, nombre)) {
        cout << nombre << endl;
    }
    archivo.close();
}