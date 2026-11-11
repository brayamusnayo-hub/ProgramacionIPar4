// Materia: Programación I, Paralelo 4
// Autor: Brayam Usnayo Apaza
// Fecha creación: 30/10/2026

#include <iostream>

using namespace std;

struct Jugador
{
    char nickname[30];
    int nivel;
    int experiencia;
};

void pedirDatos(Jugador &jugador);
void mostrarDatos(const Jugador &jugador);
void sumarExperiencia(Jugador &jugador, int puntos);

int main()
{
    Jugador player1;
    int puntosNuevos;

    pedirDatos(player1);

    cout << "\n--- DATOS INICIALES DEL JUGADOR ---" << endl;
    mostrarDatos(player1);

    cout << "\nIngrese los puntos de experiencia ganados: ";
    cin >> puntosNuevos;

    sumarExperiencia(player1, puntosNuevos);

    cout << "\n--- DATOS ACTUALIZADOS DEL JUGADOR ---" << endl;
    mostrarDatos(player1);

    return 0;
}

void pedirDatos(Jugador &jugador)
{
    cout << "Ingrese su nickname: ";
    cin.getline(jugador.nickname, 30);
    
    cout << "Ingrese su nivel actual: ";
    cin >> jugador.nivel;
    
    cout << "Ingrese su experiencia actual: ";
    cin >> jugador.experiencia;
}

void mostrarDatos(const Jugador &jugador)
{
    cout << "Nickname: " << jugador.nickname << endl;
    cout << "Nivel: " << jugador.nivel << endl;
    cout << "Experiencia: " << jugador.experiencia << endl;
}

void sumarExperiencia(Jugador &jugador, int puntos)
{
    jugador.experiencia += puntos;

    if (jugador.experiencia > 100)
    {
        cout << "\n¡Felicidades " << jugador.nickname << "! Subiste de nivel." << endl;
        jugador.nivel += 1;
        jugador.experiencia = 0;
    }
    else
    {
        cout << "\nAun no pasas los 100 puntos para subir de nivel." << endl;
    }
}
