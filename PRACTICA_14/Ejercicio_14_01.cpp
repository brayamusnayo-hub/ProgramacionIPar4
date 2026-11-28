// Materia: Programación I, Paralelo 4
// Autor: Brayam Usnayo Apaza
// Fecha creación: 26-11-2026
// Número de ejercicio: 1

#include <iostream>

using namespace std;

int pedirNumero();
int sumaDigitos(int n);
void mostrarResultado(int res);

int main() {
    int numero = pedirNumero();
    int res = sumaDigitos(numero);
    mostrarResultado(res);
    return 0;
}

int pedirNumero() {
    int n;
    cout << "Ingrese un numero entero positivo: ";
    cin >> n;
    return n;
}

int sumaDigitos(int n) {
    if (n == 0) {
        return 0;
    }
    return (n % 10) + sumaDigitos(n / 10);
}

void mostrarResultado(int res) {
    cout << "La suma de sus digitos es: " << res << endl;
}