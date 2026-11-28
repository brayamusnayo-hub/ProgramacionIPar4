// Materia: Programación I, Paralelo 4
// Autor: Brayam Usnayo Apaza
// Fecha creación: 16/11/2026
// Número de ejercicio: 2

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int contarPalabras();
void mostrarTotal(int total);

int main() {
    int total = contarPalabras();
    mostrarTotal(total);
    return 0;
}

int contarPalabras() {
    ifstream archivo("texto.txt");
    string palabra;
    int contador = 0;
    while (archivo >> palabra) {
        contador++;
    }
    archivo.close();
    return contador;
}

void mostrarTotal(int total) {
    cout << "Total de palabras en texto.txt: " << total << endl;
}