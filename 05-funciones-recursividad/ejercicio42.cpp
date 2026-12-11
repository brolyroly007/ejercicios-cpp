#include <iostream>
using namespace std;

bool esPar(int numero) {
    return numero % 2 == 0;
}

int main() {
    int numero;

    cout << "Ingrese un numero: ";
    cin >> numero;

    if (esPar(numero)) {
        cout << numero << " es un numero par." << endl;
    } else {
        cout << numero << " es un numero impar." << endl;
    }

    return 0;
}
