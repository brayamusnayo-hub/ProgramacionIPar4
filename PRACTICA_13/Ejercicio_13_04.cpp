// Materia: Programación I, Paralelo 4
// Autor: Brayam Usnayo Apaza
// Fecha creación: 20/11/2026
// Número de ejercicio: 4

#include <iostream>
#include <fstream>
#include <string>
#include <vector>

using namespace std;

struct EstudianteHabilitacion {
    char ci[20];
    char nombres[40];
    char apellidos[40];
    char materia[40];
    int paralelo;
    double nota1;
    double pond1;
    double nota2;
    double pond2;
    double nota3;
    double pond3;
    int tieneNotas;
};

void mostrarMenu();
void ejecutarOpcion(int opcion);
void adicionarEstudiante();
void adicionarNotasHabilitacion();
void eliminarEstudiante();
double calcularNotaHabilitacion(double n1, double p1, double n2, double p2, double n3, double p3);
string obtenerEstado(double n1, double n2, double n3, int tieneNotas);
void listadoEstudiantesHabilitados();

int main() {
    int opcion;
    do {
        mostrarMenu();
        cin >> opcion;
        ejecutarOpcion(opcion);
    } while (opcion != 5);
    return 0;
}

void mostrarMenu() {
    cout << "\n--- MENU NOTAS UCB ---" << endl;
    cout << "1. Adicionar Estudiante" << endl;
    cout << "2. Listado de Estudiantes Habilitados" << endl;
    cout << "3. Eliminar una Estudiante" << endl;
    cout << "4. Adicionar notas habilitacion" << endl;
    cout << "5. Salir" << endl;
    cout << "Opcion: ";
}

void ejecutarOpcion(int opcion) {
    if (opcion == 1) {
        adicionarEstudiante();
    } else if (opcion == 2) {
        listadoEstudiantesHabilitados();
    } else if (opcion == 3) {
        eliminarEstudiante();
    } else if (opcion == 4) {
        adicionarNotasHabilitacion();
    }
}

void adicionarEstudiante() {
    string ci, nombres, apellidos, materia;
    int paralelo;
    cout << "Carnet Identidad: ";
    cin >> ci;
    cin.ignore();
    cout << "Nombres: ";
    getline(cin, nombres);
    cout << "Apellidos: ";
    getline(cin, apellidos);
    cout << "Materia: ";
    getline(cin, materia);
    cout << "Paralelo: ";
    cin >> paralelo;

    ofstream archivo("ESTUDIANTES.BIN", ios::binary | ios::app);
    archivo << ci << endl << nombres << endl << apellidos << endl
            << materia << endl << paralelo << endl
            << "0 0 0 0 0 0 0" << endl;
    archivo.close();
    cout << "Estudiante guardado." << endl;
}

void adicionarNotasHabilitacion() {
    string ciBuscado;
    cout << "Ingrese Carnet Identidad del estudiante: ";
    cin >> ciBuscado;

    ifstream entrada("ESTUDIANTES.BIN", ios::binary);
    vector<string> cis, nombres, apellidos, materias;
    vector<int> paralelos, tieneNotasLista;
    vector<double> n1s, p1s, n2s, p2s, n3s, p3s;

    string ci, nom, ape, mat;
    int par, tNotas, encontrado = 0;
    double n1, p1, n2, p2, n3, p3;

    while (getline(entrada, ci) && getline(entrada, nom) &&
           getline(entrada, ape) && getline(entrada, mat) &&
           (entrada >> par >> n1 >> p1 >> n2 >> p2 >> n3 >> p3 >> tNotas)) {
        entrada.ignore();
        if (ci == ciBuscado) {
            cout << "Nota 1: ";
            cin >> n1;
            cout << "Ponderacion 1 (ej. 33.33): ";
            cin >> p1;
            cout << "Nota 2: ";
            cin >> n2;
            cout << "Ponderacion 2 (ej. 33.33): ";
            cin >> p2;
            cout << "Nota 3: ";
            cin >> n3;
            cout << "Ponderacion 3 (ej. 33.34): ";
            cin >> p3;
            tNotas = 1;
            cin.ignore();
            encontrado = 1;
        }
        cis.push_back(ci);
        nombres.push_back(nom);
        apellidos.push_back(ape);
        materias.push_back(mat);
        paralelos.push_back(par);
        n1s.push_back(n1);
        p1s.push_back(p1);
        n2s.push_back(n2);
        p2s.push_back(p2);
        n3s.push_back(n3);
        p3s.push_back(p3);
        tieneNotasLista.push_back(tNotas);
    }
    entrada.close();

    if (encontrado == 0) {
        cout << "Estudiante no encontrado." << endl;
        return;
    }

    ofstream salida("ESTUDIANTES.BIN", ios::binary);
    for (int i = 0; i < cis.size(); i++) {
        salida << cis[i] << endl << nombres[i] << endl << apellidos[i] << endl
               << materias[i] << endl << paralelos[i] << endl
               << n1s[i] << " " << p1s[i] << " "
               << n2s[i] << " " << p2s[i] << " "
               << n3s[i] << " " << p3s[i] << " " << tieneNotasLista[i] << endl;
    }
    salida.close();
    cout << "Notas guardadas." << endl;
}

void eliminarEstudiante() {
    string ciBuscado;
    cout << "Ingrese Carnet Identidad a eliminar: ";
    cin >> ciBuscado;

    ifstream entrada("ESTUDIANTES.BIN", ios::binary);
    vector<string> cis, nombres, apellidos, materias;
    vector<int> paralelos, tieneNotasLista;
    vector<double> n1s, p1s, n2s, p2s, n3s, p3s;

    string ci, nom, ape, mat;
    int par, tNotas, eliminado = 0;
    double n1, p1, n2, p2, n3, p3;

    while (getline(entrada, ci) && getline(entrada, nom) &&
           getline(entrada, ape) && getline(entrada, mat) &&
           (entrada >> par >> n1 >> p1 >> n2 >> p2 >> n3 >> p3 >> tNotas)) {
        entrada.ignore();
        if (ci == ciBuscado) {
            eliminado = 1;
        } else {
            cis.push_back(ci);
            nombres.push_back(nom);
            apellidos.push_back(ape);
            materias.push_back(mat);
            paralelos.push_back(par);
            n1s.push_back(n1);
            p1s.push_back(p1);
            n2s.push_back(n2);
            p2s.push_back(p2);
            n3s.push_back(n3);
            p3s.push_back(p3);
            tieneNotasLista.push_back(tNotas);
        }
    }
    entrada.close();

    ofstream salida("ESTUDIANTES.BIN", ios::binary);
    for (int i = 0; i < cis.size(); i++) {
        salida << cis[i] << endl << nombres[i] << endl << apellidos[i] << endl
               << materias[i] << endl << paralelos[i] << endl
               << n1s[i] << " " << p1s[i] << " "
               << n2s[i] << " " << p2s[i] << " "
               << n3s[i] << " " << p3s[i] << " " << tieneNotasLista[i] << endl;
    }
    salida.close();

    if (eliminado == 1) {
        cout << "Estudiante eliminado." << endl;
    } else {
        cout << "No se encontro el estudiante." << endl;
    }
}

double calcularNotaHabilitacion(double n1, double p1, double n2, double p2, double n3, double p3) {
    return (n1 * p1 + n2 * p2 + n3 * p3) / 100.0;
}

string obtenerEstado(double n1, double n2, double n3, int tieneNotas) {
    if (tieneNotas == 0) {
        return "SIN NOTAS";
    }
    if (n1 >= 60 && n2 >= 60 && n3 >= 60) {
        return "HABILITADO";
    }
    return "NO HABILITADO, TIENE UNA NOTA MENOR A 60";
}

void listadoEstudiantesHabilitados() {
    ifstream archivo("ESTUDIANTES.BIN", ios::binary);
    cout << "\nCARNET | NOMBRES | APELLIDOS | MATERIA | PARALELO | NOTA HABILITACION | ESTADO" << endl;
    string ci, nom, ape, mat;
    int par, tNotas, cantidad = 0;
    double n1, p1, n2, p2, n3, p3, sumaNotas = 0;

    while (getline(archivo, ci) && getline(archivo, nom) &&
           getline(archivo, ape) && getline(archivo, mat) &&
           (archivo >> par >> n1 >> p1 >> n2 >> p2 >> n3 >> p3 >> tNotas)) {
        archivo.ignore();
        double notaHab = calcularNotaHabilitacion(n1, p1, n2, p2, n3, p3);
        string estado = obtenerEstado(n1, n2, n3, tNotas);
        cout << ci << " | " << nom << " | " << ape << " | "
             << mat << " | " << par << " | " << notaHab << " | " << estado << endl;
        sumaNotas += notaHab;
        cantidad++;
    }
    archivo.close();

    if (cantidad > 0) {
        cout << "\nPromedio de notas de habilitacion: " << (sumaNotas / cantidad) << endl;
    }
}