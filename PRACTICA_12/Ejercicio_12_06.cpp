// Materia: Programación I, Paralelo 4
// Autor: Brayam Usnayo Apaza
// Fecha creación: 16/11/2026
// Número de ejercicio: 6

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

double pedirLimite();
void filtrarTemperaturas(double limite);

int main() {
    double n = pedirLimite();
    filtrarTemperaturas(n);
    return 0;
}

double pedirLimite() {
    double limite;
    cout << "Ingrese la temperatura limite (N): ";
    cin >> limite;
    return limite;
}

void filtrarTemperaturas(double limite) {
    ifstream entrada("temperaturas.txt");
    ofstream salida("altas_temperaturas.txt");
    string ciudad;
    double temp;
    while (entrada >> ciudad >> temp) {
        if (temp > limite) {
            salida << ciudad << " " << temp << endl;
        }
    }
    entrada.close();
    salida.close();
    cout << "Archivo altas_temperaturas.txt generado." << endl;
}