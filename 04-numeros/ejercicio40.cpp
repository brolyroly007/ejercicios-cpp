#include <iostream>
using namespace std;

int main() {
    int numero;

    cout << "Ingrese un numero: ";
    cin >> numero;

    if (numero < 0) {
        cout << numero << " no es un numero de Armstrong." << endl;
        return 0;
    }

    int digitos = 0, temp = numero;
    do {
        digitos++;
        temp /= 10;
    } while (temp > 0);

    int suma = 0;
    temp = numero;
    while (temp > 0) {
        int d = temp % 10;
        int potencia = 1;
        for (int i = 0; i < digitos; i++) {
            potencia *= d;
        }
        suma += potencia;
        temp /= 10;
    }

    if (suma == numero) {
        cout << numero << " es un numero de Armstrong." << endl;
    } else {
        cout << numero << " no es un numero de Armstrong." << endl;
    }

    return 0;
}
