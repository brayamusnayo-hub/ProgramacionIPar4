// Materia: Programación I, Paralelo 4
// Autor: Brayam Usnayo Apaza
// Fecha creación: 26-11-2026
// Número de ejercicio: 5

#include <iostream>
#include <vector>

using namespace std;

void leerVector(vector<int> &vec);
int sumaVector(vector<int> &vec, int indice);
void mostrarSuma(int suma);

int main() {
    vector<int> vec;
    leerVector(vec);
    int suma = sumaVector(vec, 0);
    mostrarSuma(suma);
    return 0;
}

void leerVector(vector<int> &vec) {
    int n, dato;
    cout << "Cuantos elementos tendra el vector?: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cout << "Elemento " << (i + 1) << ": ";
        cin >> dato;
        vec.push_back(dato);
    }
}

int sumaVector(vector<int> &vec, int indice) {
    if (indice == vec.size()) {
        return 0;
    }
    return vec[indice] + sumaVector(vec, indice + 1);
}

void mostrarSuma(int suma) {
    cout << "La suma del vector es: " << suma << endl;
}