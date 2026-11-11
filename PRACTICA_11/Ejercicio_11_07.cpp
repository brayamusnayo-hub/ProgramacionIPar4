// Materia: Programación I, Paralelo 4
// Autor: Brayam Usnayo Apaza
// Fecha creación: 30/10/2026

#include <iostream>
#include <vector>

using namespace std;

struct Producto
{
    char nombre[50];
    char codigo[20];
    double precio;
};

void ingresarProductos(vector<Producto> &productos, int n);
void analizarInventario(vector<Producto> &productos);

int main()
{
    int n;
    vector<Producto> productos;

    cout << "Ingrese la cantidad de productos: ";
    cin >> n;

    ingresarProductos(productos, n);
    analizarInventario(productos);

    return 0;
}

void ingresarProductos(vector<Producto> &productos, int n)
{
    for (int i = 0; i < n; i++)
    {
        Producto p;
        cin.ignore();
        cout << "\n--- Producto " << i + 1 << " ---" << endl;
        cout << "Nombre: ";
        cin.getline(p.nombre, 50);
        cout << "Codigo: ";
        cin.getline(p.codigo, 20);
        cout << "Precio: ";
        cin >> p.precio;

        productos.push_back(p);
    }
}

void analizarInventario(vector<Producto> &productos)
{
    if (productos.size() == 0)
    {
        return;
    }

    int posCaro = 0;
    int posBarato = 0;

    for (int i = 1; i < productos.size(); i++)
    {
        if (productos[i].precio > productos[posCaro].precio)
        {
            posCaro = i;
        }
        if (productos[i].precio < productos[posBarato].precio)
        {
            posBarato = i;
        }
    }

    cout << "\n--- ANALISIS DE INVENTARIO ---" << endl;
    cout << "Producto mas caro: " << productos[posCaro].nombre << " - Precio: " << productos[posCaro].precio << endl;
    cout << "Producto mas barato: " << productos[posBarato].nombre << " - Precio: " << productos[posBarato].precio << endl;
}
