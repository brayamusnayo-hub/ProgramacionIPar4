// Materia: Programación I, Paralelo 4
// Autor: Brayam Usnayo Apaza
// Fecha creación: 30/10/2026

#include <iostream>
#include <vector>

using namespace std;

struct Tarea
{
    char descripcion[100];
    bool completada;
};

void ingresarTareas(vector<Tarea> &tareas, int n);
void mostrarPendientes(vector<Tarea> &tareas);
void marcarCompletada(vector<Tarea> &tareas, int indice);

int main()
{
    int n, opcion, indice;
    vector<Tarea> tareas;

    cout << "Ingrese la cantidad de tareas iniciales: ";
    cin >> n;

    ingresarTareas(tareas, n);

    do
    {
        cout << "\n--- MENU DE TAREAS ---" << endl;
        cout << "1. Mostrar tareas pendientes" << endl;
        cout << "2. Marcar tarea como completada" << endl;
        cout << "3. Salir" << endl;
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        if (opcion == 1)
        {
            mostrarPendientes(tareas);
        }
        else if (opcion == 2)
        {
            cout << "Ingrese el indice de la tarea (0 a " << tareas.size() - 1 << "): ";
            cin >> indice;
            marcarCompletada(tareas, indice);
        }
    } while (opcion != 3);

    return 0;
}

void ingresarTareas(vector<Tarea> &tareas, int n)
{
    cin.ignore();
    for (int i = 0; i < n; i++)
    {
        Tarea t;
        cout << "Descripcion de la tarea " << i << ": ";
        cin.getline(t.descripcion, 100);
        t.completada = false;

        tareas.push_back(t);
    }
}

void mostrarPendientes(vector<Tarea> &tareas)
{
    cout << "\n--- TAREAS PENDIENTES ---" << endl;
    bool hayPendientes = false;

    for (int i = 0; i < tareas.size(); i++)
    {
        if (!tareas[i].completada)
        {
            cout << "[" << i << "] " << tareas[i].descripcion << endl;
            hayPendientes = true;
        }
    }

    if (!hayPendientes)
    {
        cout << "No hay tareas pendientes." << endl;
    }
}

void marcarCompletada(vector<Tarea> &tareas, int indice)
{
    if (indice >= 0 && indice < tareas.size())
    {
        tareas[indice].completada = true;
        cout << "Tarea marcada como completada." << endl;
    }
    else
    {
        cout << "Indice fuera de rango." << endl;
    }
}
