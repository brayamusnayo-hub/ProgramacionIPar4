// Materia: Programación I, Paralelo 4
// Autor: Brayam Usnayo Apaza
// Fecha creación: 30/10/2026

#include <iostream>

using namespace std;

struct Tiempo {
    int horas;
    int minutos;
    int segundos;
};

Tiempo sumarTiempo(const Tiempo& t1, const Tiempo& t2) {
    Tiempo resultado;

    resultado.segundos = t1.segundos + t2.segundos;
    int minutosExtra = resultado.segundos / 60;
    resultado.segundos %= 60;

    resultado.minutos = t1.minutos + t2.minutos + minutosExtra;
    int horasExtra = resultado.minutos / 60;
    resultado.minutos %= 60;

    resultado.horas = t1.horas + t2.horas + horasExtra;

    return resultado;
}

int main() {
    Tiempo t1 = {2, 45, 50};
    Tiempo t2 = {1, 30, 25};

    Tiempo suma = sumarTiempo(t1, t2);

    cout << suma.horas << "h " << suma.minutos << "m " << suma.segundos << "s" << endl;

    return 0;
}
