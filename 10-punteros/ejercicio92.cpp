#include <iostream>
using namespace std;

void modificar(int *p, int nuevoValor) {
    *p = nuevoValor;
}

int main() {
    int numero, nuevo;

    cout << "Ingrese un numero: ";
    cin >> numero;
    cout << "Ingrese el nuevo valor: ";
    cin >> nuevo;

    cout << "Antes: " << numero << endl;
    modificar(&numero, nuevo);
    cout << "Despues: " << numero << endl;

    return 0;
}
