// Materia: Programación I, Paralelo 4
// Autor: Brayam Usnayo Apaza
// Fecha creación: 30/10/2026

#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>

using namespace std;

struct Equipo
{
    char nombre[50];
    int partidosJugados;
    int victorias;
    int puntosTotales;
};

void registrarEquipos(vector<Equipo> &equipos, int n);
void simularPartido(vector<Equipo> &equipos);
void ordenarClasificacion(vector<Equipo> &equipos);
void mostrarTabla(vector<Equipo> &equipos);

int main()
{
    srand(time(0));
    int n, partidos;
    vector<Equipo> equipos;

    cout << "Ingrese la cantidad de equipos (minimo 2): ";
    cin >> n;

    registrarEquipos(equipos, n);

    cout << "\nCuantos partidos desea simular?: ";
    cin >> partidos;

    for (int i = 0; i < partidos; i++)
    {
        simularPartido(equipos);
    }

    ordenarClasificacion(equipos);
    mostrarTabla(equipos);

    return 0;
}

void registrarEquipos(vector<Equipo> &equipos, int n)
{
    cin.ignore();
    for (int i = 0; i < n; i++)
    {
        Equipo eq;
        cout << "Nombre del equipo " << i + 1 << ": ";
        cin.getline(eq.nombre, 50);
        eq.partidosJugados = 0;
        eq.victorias = 0;
        eq.puntosTotales = 0;

        equipos.push_back(eq);
    }
}

void simularPartido(vector<Equipo> &equipos)
{
    if (equipos.size() < 2)
    {
        return;
    }

    int idx1 = rand() % equipos.size();
    int idx2 = rand() % equipos.size();

    while (idx1 == idx2)
    {
        idx2 = rand() % equipos.size();
    }

    int ganador = rand() % 2;

    cout << "\nPartido: " << equipos[idx1].nombre << " vs " << equipos[idx2].nombre << endl;

    if (ganador == 0)
    {
        equipos[idx1].partidosJugados += 1;
        equipos[idx1].victorias += 1;
        equipos[idx1].puntosTotales += 3;

        equipos[idx2].partidosJugados += 1;
        cout << "Ganador: " << equipos[idx1].nombre << endl;
    }
    else
    {
        equipos[idx2].partidosJugados += 1;
        equipos[idx2].victorias += 1;
        equipos[idx2].puntosTotales += 3;

        equipos[idx1].partidosJugados += 1;
        cout << "Ganador: " << equipos[idx2].nombre << endl;
    }
}

void ordenarClasificacion(vector<Equipo> &equipos)
{
    for (int i = 0; i < equipos.size() - 1; i++)
    {
        for (int j = 0; j < equipos.size() - i - 1; j++)
        {
            if (equipos[j].puntosTotales < equipos[j + 1].puntosTotales)
            {
                Equipo aux = equipos[j];
                equipos[j] = equipos[j + 1];
                equipos[j + 1] = aux;
            }
        }
    }
}

void mostrarTabla(vector<Equipo> &equipos)
{
    cout << "\nPosicion | Equipo | Jugados | Victorias | Puntos" << endl;
    for (int i = 0; i < equipos.size(); i++)
    {
        cout << i + 1 << " | "
             << equipos[i].nombre << " | "
             << equipos[i].partidosJugados << " | "
             << equipos[i].victorias << " | "
             << equipos[i].puntosTotales << endl;
    }
}
