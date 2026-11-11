// Materia: Programación I, Paralelo 4
// Autor: Brayam Usnayo Apaza
// Fecha creación: 30/10/2026

#include <iostream>

using namespace std;

struct Cuenta
{
    char titular[50];
    int numeroCuenta;
    double saldo;
};

void depositar(Cuenta &cuenta, double cantidad);
void retirar(Cuenta &cuenta, double cantidad);

int main()
{
    Cuenta miCuenta = {"Brayam Usnayo", 1004589, 500.00};
    double montoDeposito, montoRetiro;

    cout << "Titular: " << miCuenta.titular << endl;
    cout << "Numero de cuenta: " << miCuenta.numeroCuenta << endl;
    cout << "Saldo inicial: " << miCuenta.saldo << " Bs." << endl;

    cout << "\nIngrese monto a depositar: ";
    cin >> montoDeposito;
    depositar(miCuenta, montoDeposito);

    cout << "\nIngrese monto a retirar: ";
    cin >> montoRetiro;
    retirar(miCuenta, montoRetiro);

    cout << "\n--- ESTADO FINAL ---" << endl;
    cout << "Saldo final: " << miCuenta.saldo << " Bs." << endl;

    return 0;
}

void depositar(Cuenta &cuenta, double cantidad)
{
    if (cantidad > 0)
    {
        cuenta.saldo += cantidad;
        cout << "Deposito exitoso. Nuevo saldo: " << cuenta.saldo << " Bs." << endl;
    }
    else
    {
        cout << "Cantidad invalida para depositar." << endl;
    }
}

void retirar(Cuenta &cuenta, double cantidad)
{
    if (cantidad > 0 && cantidad <= cuenta.saldo)
    {
        cuenta.saldo -= cantidad;
        cout << "Retiro exitoso. Nuevo saldo: " << cuenta.saldo << " Bs." << endl;
    }
    else
    {
        cout << "Saldo insuficiente o monto invalido." << endl;
    }
}

