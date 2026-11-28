// Materia: Programación I, Paralelo 4
// Autor: Brayam Usnayo Apaza
// Fecha creación: 16/11/2026
// Número de ejercicio: 5

#include <iostream>
#include <fstream>
#include <string>
#include <vector>

using namespace std;

void pedirDatos(string &producto, double &nuevoPrecio);
void leerProductos(vector<string> &nombres, vector<double> &precios, string productoBuscado, double nuevoPrecio, int &encontrado);
void guardarProductos(vector<string> &nombres, vector<double> &precios);
void actualizarPrecio(string productoBuscado, double nuevoPrecio);

int main() {
    string producto;
    double nuevoPrecio;
    pedirDatos(producto, nuevoPrecio);
    actualizarPrecio(producto, nuevoPrecio);
    return 0;
}

void pedirDatos(string &producto, double &nuevoPrecio) {
    cout << "Ingrese el nombre del producto: ";
    cin >> producto;
    cout << "Ingrese el nuevo precio: ";
    cin >> nuevoPrecio;
}

void leerProductos(vector<string> &nombres, vector<double> &precios, string productoBuscado, double nuevoPrecio, int &encontrado) {
    ifstream entrada("productos.txt");
    string prod;
    double precio;
    encontrado = 0;
    while (entrada >> prod >> precio) {
        if (prod == productoBuscado) {
            precios.push_back(nuevoPrecio);
            encontrado = 1;
        } else {
            precios.push_back(precio);
        }
        nombres.push_back(prod);
    }
    entrada.close();
}

void guardarProductos(vector<string> &nombres, vector<double> &precios) {
    ofstream salida("productos.txt");
    for (int i = 0; i < nombres.size(); i++) {
        salida << nombres[i] << " " << precios[i] << endl;
    }
    salida.close();
}

void actualizarPrecio(string productoBuscado, double nuevoPrecio) {
    vector<string> nombres;
    vector<double> precios;
    int encontrado = 0;
    leerProductos(nombres, precios, productoBuscado, nuevoPrecio, encontrado);
    if (encontrado == 0) {
        cout << "El producto no existe." << endl;
        return;
    }
    guardarProductos(nombres, precios);
    cout << "Precio actualizado correctamente." << endl;
}