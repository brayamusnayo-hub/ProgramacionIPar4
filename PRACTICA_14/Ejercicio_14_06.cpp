// Materia: Programación I, Paralelo 4
// Autor: Brayam Usnayo Apaza
// Fecha creación: 26-11-2026
// Número de ejercicio: 6

#include <iostream>
#include <vector>

using namespace std;

void llenarVector(vector<int> &v, int n, string etiqueta);
int vectoresIguales(vector<int> &v1, vector<int> &v2, int indice);
void mostrarComparacion(int igual);

int main() {
    int n;
    cout << "Tamano de los vectores: ";
    cin >> n;
    vector<int> v1, v2;
    llenarVector(v1, n, "primer");
    llenarVector(v2, n, "segundo");
    int igual = vectoresIguales(v1, v2, 0);
    mostrarComparacion(igual);
    return 0;
}

void llenarVector(vector<int> &v, int n, string etiqueta) {
    int dato;
    cout << "Ingrese elementos del " << etiqueta << " vector:" << endl;
    for (int i = 0; i < n; i++) {
        cin >> dato;
        v.push_back(dato);
    }
}

int vectoresIguales(vector<int> &v1, vector<int> &v2, int indice) {
    if (v1.size() != v2.size()) {
        return 0;
    }
    if (indice == v1.size()) {
        return 1;
    }
    if (v1[indice] != v2[indice]) {
        return 0;
    }
    return vectoresIguales(v1, v2, indice + 1);
}

void mostrarComparacion(int igual) {
    if (igual == 1) {
        cout << "Los vectores son iguales." << endl;
    } else {
        cout << "Los vectores son diferentes." << endl;
    }
}