// Materia: Programación I, Paralelo 4
// Autor: Brayam Usnayo Apaza
// Fecha creación: 26-11-2026
// Número de ejercicio: 2

#include <iostream>

using namespace std;

void pedirBaseExponente(int &base, int &exp);
int potencia(int a, int n);
void mostrarResultado(int res);

int main() {
    int base, exp;
    pedirBaseExponente(base, exp);
    int res = potencia(base, exp);
    mostrarResultado(res);
    return 0;
}

void pedirBaseExponente(int &base, int &exp) {
    cout << "Ingrese la base: ";
    cin >> base;
    cout << "Ingrese el exponente: ";
    cin >> exp;
}

int potencia(int a, int n) {
    if (n == 0) {
        return 1;
    }
    return a * potencia(a, n - 1);
}

void mostrarResultado(int res) {
    cout << "Resultado: " << res << endl;
}