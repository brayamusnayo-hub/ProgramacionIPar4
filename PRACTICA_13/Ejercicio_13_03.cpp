// Materia: Programación I, Paralelo 4
// Autor: Brayam Usnayo Apaza
// Fecha creación: 20/11/2026
// Número de ejercicio: 3

#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

struct Pizza {
    int codigo;
    char nombre[40];
    char tipo[20];
    char tamano[25];
    double precio;
};

void mostrarMenu();
void ejecutarOpcion(int opcion);
double calcularPrecioTipo(double precioBase, string tipo);
void adicionarPizza();
int obtenerCantidadVendidaPizza(int codigoBuscado);
void imprimirFilaPizza(int cod, string nom, string tipo, string tam, double precio);
void listadoPizzas();
void modificarPrecioPizza();
void eliminarPizza();
void adicionarVentaPizza();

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
    cout << "\n--- MENU PIZZERIA ELIS ---" << endl;
    cout << "1. Adicionar Pizza" << endl;
    cout << "2. Listado de Pizzas" << endl;
    cout << "3. Modificar el precio de la Pizza segun el codigo" << endl;
    cout << "4. Eliminar una Pizza" << endl;
    cout << "5. Adicionar Venta de Pizzas" << endl;
    cout << "6. Salir" << endl;
    cout << "Opcion: ";
}

void ejecutarOpcion(int opcion) {
    if (opcion == 1) {
        adicionarPizza();
    } else if (opcion == 2) {
        listadoPizzas();
    } else if (opcion == 3) {
        modificarPrecioPizza();
    } else if (opcion == 4) {
        eliminarPizza();
    } else if (opcion == 5) {
        adicionarVentaPizza();
    }
}

double calcularPrecioTipo(double precioBase, string tipo) {
    if (tipo == "ESPECIAL") {
        return precioBase * 1.10;
    }
    return precioBase;
}

void adicionarPizza() {
    int codigo;
    string nombre, tipo, tamano;
    double precioBase, precioFinal;
    cout << "Codigo: ";
    cin >> codigo;
    cin.ignore();
    cout << "Nombre: ";
    getline(cin, nombre);
    cout << "Tipo (TRADICIONAL / ESPECIAL): ";
    getline(cin, tipo);
    cout << "Tamano (Pizza XS / Mediana / Grande / Familiar / Interminable): ";
    getline(cin, tamano);
    cout << "Precio base (Tradicional): ";
    cin >> precioBase;
    precioFinal = calcularPrecioTipo(precioBase, tipo);

    ofstream archivo("PRODUCTO.BIN", ios::binary | ios::app);
    archivo << codigo << endl << nombre << endl << tipo << endl << tamano << endl << precioFinal << endl;
    archivo.close();
    cout << "Pizza registrada con precio final: " << precioFinal << endl;
}

int obtenerCantidadVendidaPizza(int codigoBuscado) {
    ifstream ventas("VENTAS.TXT");
    string linea;
    int total = 0;
    while (getline(ventas, linea)) {
        if (linea.empty()) {
            continue;
        }
        stringstream ss(linea);
        string ci, codStr, tam, cantStr;
        getline(ss, ci, ';');
        getline(ss, codStr, ';');
        getline(ss, tam, ';');
        getline(ss, cantStr, ';');
        if (stoi(codStr) == codigoBuscado) {
            total += stoi(cantStr);
        }
    }
    ventas.close();
    return total;
}

void imprimirFilaPizza(int cod, string nom, string tipo, string tam, double precio) {
    int cant = obtenerCantidadVendidaPizza(cod);
    double total = cant * precio;
    cout << cod << " | " << nom << " | " << tipo << " | "
         << tam << " | " << precio << " | " << cant << " | " << total << endl;
}

void listadoPizzas() {
    ifstream archivo("PRODUCTO.BIN", ios::binary);
    cout << "\nLISTADO DE PIZZAS" << endl;
    cout << "CODIGO | NOMBRE | TIPO | TAMANO | PRECIO | CANTIDAD | TOTAL" << endl;
    int cod;
    string nom, tipo, tam;
    double precio;
    while (archivo >> cod) {
        archivo.ignore();
        getline(archivo, nom);
        getline(archivo, tipo);
        getline(archivo, tam);
        archivo >> precio;
        archivo.ignore();
        imprimirFilaPizza(cod, nom, tipo, tam, precio);
    }
    archivo.close();
}

void modificarPrecioPizza() {
    int codigo;
    cout << "Ingrese codigo de la pizza: ";
    cin >> codigo;

    ifstream entrada("PRODUCTO.BIN", ios::binary);
    vector<int> codigos;
    vector<string> nombres, tipos, tamanos;
    vector<double> precios;

    int cod, encontrado = 0;
    string nom, tipo, tam;
    double precio;

    while (entrada >> cod) {
        entrada.ignore();
        getline(entrada, nom);
        getline(entrada, tipo);
        getline(entrada, tam);
        entrada >> precio;
        entrada.ignore();
        if (cod == codigo) {
            double nuevoBase;
            cout << "Ingrese nuevo precio base: ";
            cin >> nuevoBase;
            precio = calcularPrecioTipo(nuevoBase, tipo);
            encontrado = 1;
        }
        codigos.push_back(cod);
        nombres.push_back(nom);
        tipos.push_back(tipo);
        tamanos.push_back(tam);
        precios.push_back(precio);
    }
    entrada.close();

    if (encontrado == 0) {
        cout << "Pizza no encontrada." << endl;
        return;
    }

    ofstream salida("PRODUCTO.BIN", ios::binary);
    for (int i = 0; i < codigos.size(); i++) {
        salida << codigos[i] << endl << nombres[i] << endl << tipos[i] << endl
               << tamanos[i] << endl << precios[i] << endl;
    }
    salida.close();
    cout << "Precio actualizado." << endl;
}

void eliminarPizza() {
    int codigo;
    cout << "Ingrese codigo de la pizza a eliminar: ";
    cin >> codigo;

    ifstream entrada("PRODUCTO.BIN", ios::binary);
    vector<int> codigos;
    vector<string> nombres, tipos, tamanos;
    vector<double> precios;

    int cod, eliminado = 0;
    string nom, tipo, tam;
    double precio;

    while (entrada >> cod) {
        entrada.ignore();
        getline(entrada, nom);
        getline(entrada, tipo);
        getline(entrada, tam);
        entrada >> precio;
        entrada.ignore();
        if (cod == codigo) {
            eliminado = 1;
        } else {
            codigos.push_back(cod);
            nombres.push_back(nom);
            tipos.push_back(tipo);
            tamanos.push_back(tam);
            precios.push_back(precio);
        }
    }
    entrada.close();

    ofstream salida("PRODUCTO.BIN", ios::binary);
    for (int i = 0; i < codigos.size(); i++) {
        salida << codigos[i] << endl << nombres[i] << endl << tipos[i] << endl
               << tamanos[i] << endl << precios[i] << endl;
    }
    salida.close();

    if (eliminado == 1) {
        cout << "Pizza eliminada." << endl;
    } else {
        cout << "No se encontro la pizza." << endl;
    }
}

void adicionarVentaPizza() {
    ofstream ventas("VENTAS.TXT", ios::app);
    int n;
    cout << "Cuantas ventas desea registrar?: ";
    cin >> n;
    cin.ignore();
    for (int i = 0; i < n; i++) {
        string ci, tam;
        int cod, cant;
        cout << "Carnet Cliente: ";
        getline(cin, ci);
        cout << "Codigo Pizza: ";
        cin >> cod;
        cin.ignore();
        cout << "Tamano: ";
        getline(cin, tam);
        cout << "Cantidad de Pizzas vendidas: ";
        cin >> cant;
        cin.ignore();
        ventas << ci << ";" << cod << ";" << tam << ";" << cant << endl;
    }
    ventas.close();
    cout << "Ventas guardadas en VENTAS.TXT" << endl;
}