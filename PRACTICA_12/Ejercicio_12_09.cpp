// Materia: Programación I, Paralelo 4
// Autor: Brayam Usnayo Apaza
// Fecha creación: 16/11/2026
// Número de ejercicio: 9

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

char cifrarLetra(char c);
void cifrarArchivo();

int main() {
    cifrarArchivo();
    return 0;
}

char cifrarLetra(char c) {
    if (c >= 'A' && c <= 'Z') {
        return 'A' + (c - 'A' + 3) % 26;
    }
    if (c >= 'a' && c <= 'z') {
        return 'a' + (c - 'a' + 3) % 26;
    }
    return c;
}

void cifrarArchivo() {
    ifstream entrada("mensaje.txt");
    ofstream salida("mensaje_cifrado.txt");
    char c;
    while (entrada.get(c)) {
        salida.put(cifrarLetra(c));
    }
    entrada.close();
    salida.close();
    cout << "Archivo cifrado guardado en mensaje_cifrado.txt" << endl;
}