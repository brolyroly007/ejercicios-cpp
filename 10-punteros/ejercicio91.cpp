#include <iostream>
using namespace std;

int main() {
    int numero;
    int *puntero = &numero;

    cout << "Ingrese un numero entero: ";
    cin >> numero;

    cout << "Valor de la variable: " << numero << endl;
    cout << "Direccion de memoria (&numero): " << &numero << endl;
    cout << "Valor del puntero: " << puntero << endl;
    cout << "Valor apuntado (*puntero): " << *puntero << endl;

    return 0;
}
