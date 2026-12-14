#include <iostream>
using namespace std;

int main() {
    int numero, original, invertido = 0;

    cout << "Ingrese un numero: ";
    cin >> numero;

    if (numero < 0) {
        cout << numero << " no es capicua." << endl;
        return 0;
    }

    original = numero;
    while (numero > 0) {
        invertido = invertido * 10 + numero % 10;
        numero /= 10;
    }

    if (original == invertido) {
        cout << original << " es capicua." << endl;
    } else {
        cout << original << " no es capicua." << endl;
    }

    return 0;
}
