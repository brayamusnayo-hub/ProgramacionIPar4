// Materia: Programación I, Paralelo 4
// Autor: Brayam Usnayo Apaza
// Fecha creación: 26-11-2026
// Número de ejercicio: 3

#include <iostream>

using namespace std;

int pedirPosicion();
int fibonacci(int n);
void mostrarResultado(int n, int res);

int main() {
    int n = pedirPosicion();
    int res = fibonacci(n);
    mostrarResultado(n, res);
    return 0;
}

int pedirPosicion() {
    int n;
    cout << "Ingrese la posicion n: ";
    cin >> n;
    return n;
}

int fibonacci(int n) {
    if (n == 0) {
        return 0;
    }
    if (n == 1) {
        return 1;
    }
    return fibonacci(n - 1) + fibonacci(n - 2);
}

void mostrarResultado(int n, int res) {
    cout << "El numero en la posicion " << n << " es: " << res << endl;
}