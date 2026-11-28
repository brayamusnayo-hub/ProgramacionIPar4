// Materia: Programación I, Paralelo 4
// Autor: Brayam Usnayo Apaza
// Fecha creación: 26-11-2026
// Número de ejercicio: 4

#include <iostream>

using namespace std;

void pedirDosNumeros(int &a, int &b);
int mcd(int a, int b);
void mostrarResultado(int res);

int main() {
    int a, b;
    pedirDosNumeros(a, b);
    int res = mcd(a, b);
    mostrarResultado(res);
    return 0;
}

void pedirDosNumeros(int &a, int &b) {
    cout << "Ingrese dos numeros enteros: ";
    cin >> a >> b;
}

int mcd(int a, int b) {
    if (b == 0) {
        return a;
    }
    return mcd(b, a % b);
}

void mostrarResultado(int res) {
    cout << "El MCD es: " << res << endl;
}