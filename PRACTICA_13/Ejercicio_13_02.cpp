// Materia: Programación I, Paralelo 4
// Autor: Brayam Usnayo Apaza
// Fecha creación: 20/11/2026
// Número de ejercicio: 2

#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

struct Producto {
    int codigo;
    char nombre[50];
    int cantidadInicial;
    double precioUnitario;
};

void mostrarMenu();
void ejecutarOpcion(int opcion);
int existeCodigo(int codigo);
void adicionarProducto();
int obtenerCantidadVendida(int codigoBuscado);
void imprimirFilaProducto(int cod, string nom, int cantIni, double precio);
void listadoProductos();
void buscarProducto();
void modificarProducto();
void adicionarVentas();

int main() {
    int opcion;
    do {
        mostrarMenu();
        cin >> opcion;
        ejecutarOpcion(opcion);
    } while (opcion != 6);
    return 0;
}

void mostrarMenu() {
    cout << "\n--- FARMACIAS CHAVEZ ---" << endl;
    cout << "1. Adicionar Producto" << endl;
    cout << "2. Listado de Productos" << endl;
    cout << "3. Buscar un producto por codigo" << endl;
    cout << "4. Modificar un producto" << endl;
    cout << "5. Adicionar ventas del producto" << endl;
    cout << "6. Salir" << endl;
    cout << "Opcion: ";
}

void ejecutarOpcion(int opcion) {
    if (opcion == 1) {
        adicionarProducto();
    } else if (opcion == 2) {
        listadoProductos();
    } else if (opcion == 3) {
        buscarProducto();
    } else if (opcion == 4) {
        modificarProducto();
    } else if (opcion == 5) {
        adicionarVentas();
    }
}

int existeCodigo(int codigo) {
    ifstream archivo("PRODUCTOS.BIN", ios::binary);
    int cod;
    string nom;
    int cantIni;
    double precio;
    while (archivo >> cod) {
        archivo.ignore();
        getline(archivo, nom);
        archivo >> cantIni >> precio;
        archivo.ignore();
        if (cod == codigo) {
            archivo.close();
            return 1;
        }
    }
    archivo.close();
    return 0;
}

void adicionarProducto() {
    int codigo, cantidadInicial;
    string nombre;
    double precioUnitario;
    cout << "Codigo producto: ";
    cin >> codigo;
    if (existeCodigo(codigo) == 1) {
        cout << "Ese codigo ya existe." << endl;
        return;
    }
    cin.ignore();
    cout << "Nombre producto: ";
    getline(cin, nombre);
    cout << "Cantidad inicial: ";
    cin >> cantidadInicial;
    cout << "Precio unitario: ";
    cin >> precioUnitario;

    ofstream archivo("PRODUCTOS.BIN", ios::binary | ios::app);
    archivo << codigo << endl << nombre << endl << cantidadInicial << endl << precioUnitario << endl;
    archivo.close();
    cout << "Producto agregado." << endl;
}

int obtenerCantidadVendida(int codigoBuscado) {
    ifstream ventas("VENTAS.txt");
    string linea;
    int totalVendido = 0;
    while (getline(ventas, linea)) {
        if (linea.empty()) {
            continue;
        }
        stringstream ss(linea);
        string ci, cliente, codStr, cantStr;
        getline(ss, ci, ';');
        getline(ss, cliente, ';');
        getline(ss, codStr, ';');
        getline(ss, cantStr, ';');
        if (stoi(codStr) == codigoBuscado) {
            totalVendido += stoi(cantStr);
        }
    }
    ventas.close();
    return totalVendido;
}

void imprimirFilaProducto(int cod, string nom, int cantIni, double precio) {
    int vendida = obtenerCantidadVendida(cod);
    double total = vendida * precio;
    cout << cod << " | " << nom << " | " << cantIni << " | "
         << precio << " | " << vendida << " | " << total << endl;
}

void listadoProductos() {
    ifstream archivo("PRODUCTOS.BIN", ios::binary);
    cout << "\nCODIGO | NOMBRE PRODUCTO | CANTIDAD INICIAL | PRECIO | CANTIDAD VENDIDA | TOTAL" << endl;
    int cod, cantIni;
    string nom;
    double precio;
    while (archivo >> cod) {
        archivo.ignore();
        getline(archivo, nom);
        archivo >> cantIni >> precio;
        archivo.ignore();
        imprimirFilaProducto(cod, nom, cantIni, precio);
    }
    archivo.close();
}

void buscarProducto() {
    int codigo;
    cout << "Ingrese codigo a buscar: ";
    cin >> codigo;

    ifstream archivo("PRODUCTOS.BIN", ios::binary);
    int cod, cantIni;
    string nom;
    double precio;
    int encontrado = 0;
    while (archivo >> cod) {
        archivo.ignore();
        getline(archivo, nom);
        archivo >> cantIni >> precio;
        archivo.ignore();
        if (cod == codigo) {
            cout << "Codigo: " << cod << " | Nombre: " << nom
                 << " | Cantidad inicial: " << cantIni
                 << " | Precio: " << precio << endl;
            encontrado = 1;
            break;
        }
    }
    if (encontrado == 0) {
        cout << "Producto no encontrado." << endl;
    }
    archivo.close();
}

void modificarProducto() {
    int codigo;
    cout << "Ingrese codigo del producto a modificar: ";
    cin >> codigo;

    ifstream entrada("PRODUCTOS.BIN", ios::binary);
    vector<int> codigos;
    vector<string> nombres;
    vector<int> cantidades;
    vector<double> precios;

    int cod, cantIni;
    string nom;
    double precio;
    int encontrado = 0;

    while (entrada >> cod) {
        entrada.ignore();
        getline(entrada, nom);
        entrada >> cantIni >> precio;
        entrada.ignore();
        if (cod == codigo) {
            cin.ignore();
            cout << "Nuevo nombre: ";
            getline(cin, nom);
            cout << "Nueva cantidad inicial: ";
            cin >> cantIni;
            cout << "Nuevo precio unitario: ";
            cin >> precio;
            cin.ignore();
            encontrado = 1;
        }
        codigos.push_back(cod);
        nombres.push_back(nom);
        cantidades.push_back(cantIni);
        precios.push_back(precio);
    }
    entrada.close();

    if (encontrado == 0) {
        cout << "Producto no encontrado." << endl;
        return;
    }

    ofstream salida("PRODUCTOS.BIN", ios::binary);
    for (int i = 0; i < codigos.size(); i++) {
        salida << codigos[i] << endl << nombres[i] << endl
               << cantidades[i] << endl << precios[i] << endl;
    }
    salida.close();
    cout << "Producto modificado." << endl;
}

void adicionarVentas() {
    ofstream ventas("VENTAS.txt", ios::app);
    int n;
    cout << "Cuantas ventas desea registrar en VENTAS.txt?: ";
    cin >> n;
    cin.ignore();
    for (int i = 0; i < n; i++) {
        string ci, cliente;
        int cod, cant;
        cout << "CI Cliente: ";
        getline(cin, ci);
        cout << "Nombre Cliente: ";
        getline(cin, cliente);
        cout << "Codigo producto comprado: ";
        cin >> cod;
        cout << "Cantidad: ";
        cin >> cant;
        cin.ignore();
        ventas << ci << "; " << cliente << "; " << cod << "; " << cant << endl;
    }
    ventas.close();
    cout << "Ventas guardadas en VENTAS.txt" << endl;
}