// Materia: Programación I, Paralelo 4
// Autor: Brayam Usnayo Apaza
// Fecha creación: 30/10/2026

#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>

using namespace std;

struct Estudiante
{
    char nombres[50];
    int notaFinal;
};

void generarEstudiantes(vector<Estudiante> &estudiantes, int n);
void filtrarNotas(vector<Estudiante> &estudiantes);

int main()
{
    srand(time(0));
    int n;
    vector<Estudiante> estudiantes;

    cout << "Ingrese la cantidad de estudiantes: ";
    cin >> n;

    generarEstudiantes(estudiantes, n);
    filtrarNotas(estudiantes);

    return 0;
}

void generarEstudiantes(vector<Estudiante> &estudiantes, int n)
{
    cin.ignore();
    for (int i = 0; i < n; i++)
    {
        Estudiante e;
        cout << "Ingrese nombre del estudiante " << i + 1 << ": ";
        cin.getline(e.nombres, 50);
        e.notaFinal = rand() % 101;
        cout << "Nota generada: " << e.notaFinal << endl;

        estudiantes.push_back(e);
    }
}

void filtrarNotas(vector<Estudiante> &estudiantes)
{
    cout << "\n--- LISTA DE APROBADOS (>= 60) ---" << endl;
    for (int i = 0; i < estudiantes.size(); i++)
    {
        if (estudiantes[i].notaFinal >= 60)
        {
            cout << estudiantes[i].nombres << " (" << estudiantes[i].notaFinal << ")" << endl;
        }
    }

    cout << "\n--- LISTA DE REPROBADOS (< 60) ---" << endl;
    for (int i = 0; i < estudiantes.size(); i++)
    {
        if (estudiantes[i].notaFinal < 60)
        {
            cout << estudiantes[i].nombres << " (" << estudiantes[i].notaFinal << ")" << endl;
        }
    }
}
