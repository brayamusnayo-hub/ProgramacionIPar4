// Materia: Programación I, Paralelo 4
// Autor: Brayam Usnayo Apaza
// Fecha creación: 16/11/2026
// Número de ejercicio: 8

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void contarLineasYCaracteres(int &lineas, int &caracteres);
void contarPalabrasTotal(int &palabras);
void mostrarTotales(int lineas, int palabras, int caracteres);

int main() {
    int lineas, palabras, caracteres;
    contarLineasYCaracteres(lineas, caracteres);
    contarPalabrasTotal(palabras);
    mostrarTotales(lineas, palabras, caracteres);
    return 0;
}

void contarLineasYCaracteres(int &lineas, int &caracteres) {
    lineas = 0;
    caracteres = 0;
    ifstream archivo("documento.txt");
    string linea;
    while (getline(archivo, linea)) {
        lineas++;
        caracteres += linea.length();
    }
    archivo.close();
}

void contarPalabrasTotal(int &palabras) {
    palabras = 0;
    ifstream archivo("documento.txt");
    string palabra;
    while (archivo >> palabra) {
        palabras++;
    }
    archivo.close();
}

void mostrarTotales(int lineas, int palabras, int caracteres) {
    cout << "Total de lineas: " << lineas << endl;
    cout << "Total de palabras: " << palabras << endl;
    cout << "Total de caracteres: " << caracteres << endl;
}