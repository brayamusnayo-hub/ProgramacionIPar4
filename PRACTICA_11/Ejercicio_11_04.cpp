// Materia: Programación I, Paralelo 4
// Autor: Brayam Usnayo Apaza
// Fecha creación: 30/10/2026

#include <iostream>

using namespace std;

struct Paquete
{
    char codigoRastreo[20];
    char direccion[50];
    double pesoKg;
    char estado[20];
};

void entregarPaquete(Paquete &p);

int main()
{
    Paquete envio;

    cout << "Ingrese codigo de rastreo: ";
    cin.getline(envio.codigoRastreo, 20);

    cout << "Ingrese direccion de entrega: ";
    cin.getline(envio.direccion, 50);

    cout << "Ingrese peso en Kg: ";
    cin >> envio.pesoKg;

    char textoInicial[] = "En Transito";
    int i = 0;
    while (textoInicial[i] != '\0')
    {
        envio.estado[i] = textoInicial[i];
        i++;
    }
    envio.estado[i] = '\0';

    cout << "\nEstado actual antes de entrega: " << envio.estado << endl;

    entregarPaquete(envio);

    cout << "\nBytes que ocupa la estructura Paquete: " << sizeof(Paquete) << " bytes" << endl;

    return 0;
}

void entregarPaquete(Paquete &p)
{
    char textoFinal[] = "Entregado";
    int i = 0;
    while (textoFinal[i] != '\0')
    {
        p.estado[i] = textoFinal[i];
        i++;
    }
    p.estado[i] = '\0';

    cout << "\n--- RECIBO DE ENTREGA ---" << endl;
    cout << "Codigo de Rastreo: " << p.codigoRastreo << endl;
    cout << "Direccion: " << p.direccion << endl;
    cout << "Peso: " << p.pesoKg << " Kg" << endl;
    cout << "Estado: " << p.estado << endl;
}
