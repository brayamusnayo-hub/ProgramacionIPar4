// Materia: Programación I, Paralelo 4
// Autor: Brayam Usnayo Apaza
// Fecha creación: 16/11/2026
// Número de ejercicio: 4

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

string pedirTextoBuscado();
int contarEnLinea(string linea, string buscada);
int contarOcurrencias(string buscada);
void mostrarResultado(int veces);

int main() {
    string textoBuscado = pedirTextoBuscado();
    int veces = contarOcurrencias(textoBuscado);
    mostrarResultado(veces);
    return 0;
}

string pedirTextoBuscado() {
    string texto;
    cout << "Ingrese la palabra o frase a buscar: ";
    getline(cin, texto);
    return texto;
}

int contarEnLinea(string linea, string buscada) {
    int cuenta = 0;
    int pos = linea.find(buscada);
    while (pos != string::npos) {
        cuenta++;
        pos = linea.find(buscada, pos + buscada.length());
    }
    return cuenta;
}

int contarOcurrencias(string buscada) {
    ifstream archivo("datos.txt");
    string linea;
    int contador = 0;
    while (getline(archivo, linea)) {
        contador += contarEnLinea(linea, buscada);
    }
    archivo.close();
    return contador;
}

void mostrarResultado(int veces) {
    cout << "Aparece " << veces << " veces en datos.txt" << endl;
}