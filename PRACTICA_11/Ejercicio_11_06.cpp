// Materia: Programación I, Paralelo 4
// Autor: Brayam Usnayo Apaza
// Fecha creación: 30/10/2026

#include <iostream>
#include <vector>

using namespace std;

struct Contacto
{
    char nombreCompleto[50];
    int telefono;
};

void llenarContactos(vector<Contacto> &agenda, int n);
bool contieneTexto(char texto[], char buscado[]);
void buscarContactos(vector<Contacto> &agenda, char buscado[]);

int main()
{
    int n;
    vector<Contacto> agenda;
    char textoBusqueda[50];

    cout << "Ingrese la cantidad de contactos: ";
    cin >> n;

    llenarContactos(agenda, n);

    cin.ignore();
    cout << "\nIngrese el nombre o texto a buscar: ";
    cin.getline(textoBusqueda, 50);

    buscarContactos(agenda, textoBusqueda);

    return 0;
}

void llenarContactos(vector<Contacto> &agenda, int n)
{
    for (int i = 0; i < n; i++)
    {
        Contacto c;
        cin.ignore();
        cout << "\n--- Contacto " << i + 1 << " ---" << endl;
        cout << "Nombre completo: ";
        cin.getline(c.nombreCompleto, 50);
        cout << "Telefono: ";
        cin >> c.telefono;

        agenda.push_back(c);
    }
}

bool contieneTexto(char texto[], char buscado[])
{
    if (buscado[0] == '\0')
    {
        return true;
    }

    for (int i = 0; texto[i] != '\0'; i++)
    {
        int j = 0;
        while (buscado[j] != '\0' && texto[i + j] == buscado[j])
        {
            j++;
        }
        if (buscado[j] == '\0')
        {
            return true;
        }
    }
    return false;
}

void buscarContactos(vector<Contacto> &agenda, char buscado[])
{
    bool encontrado = false;
    cout << "\n--- RESULTADOS DE BUSQUEDA ---" << endl;

    for (int i = 0; i < agenda.size(); i++)
    {
        if (contieneTexto(agenda[i].nombreCompleto, buscado))
        {
            cout << "Nombre: " << agenda[i].nombreCompleto << " | Telefono: " << agenda[i].telefono << endl;
            encontrado = true;
        }
    }

    if (!encontrado)
    {
        cout << "No se encontraron coincidencias." << endl;
    }
}
