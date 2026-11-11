// Materia: Programación I, Paralelo 4
// Autor: Brayam Usnayo Apaza
// Fecha creación: 30/10/2026

#include <iostream>
#include <vector>

using namespace std;

struct Cancion
{
    char titulo[50];
    char artista[50];
    int duracionSegundos;
};

void registrarCanciones(vector<Cancion> &canciones, int n);
void calcularDuracionTotal(vector<Cancion> &canciones);

int main()
{
    int n;
    vector<Cancion> canciones;

    cout << "Ingrese la cantidad de canciones: ";
    cin >> n;

    registrarCanciones(canciones, n);
    calcularDuracionTotal(canciones);

    return 0;
}

void registrarCanciones(vector<Cancion> &canciones, int n)
{
    for (int i = 0; i < n; i++)
    {
        Cancion c;
        cin.ignore();
        cout << "\n--- Cancion " << i + 1 << " ---" << endl;
        cout << "Titulo: ";
        cin.getline(c.titulo, 50);
        cout << "Artista: ";
        cin.getline(c.artista, 50);
        cout << "Duracion en segundos: ";
        cin >> c.duracionSegundos;

        canciones.push_back(c);
    }
}

void calcularDuracionTotal(vector<Cancion> &canciones)
{
    int totalSegundos = 0;

    for (int i = 0; i < canciones.size(); i++)
    {
        totalSegundos += canciones[i].duracionSegundos;
    }

    int minutos = totalSegundos / 60;
    int segundos = totalSegundos % 60;

    cout << "\nDuracion total de la playlist: " << totalSegundos << " segundos = "
         << minutos << " minutos y " << segundos << " segundos." << endl;
}
