#include <iostream>
using namespace std;

int main() {
    int numero;

    cout << "Ingrese un numero mayor que 1: ";
    cin >> numero;

    if (numero < 2) {
        cout << "El numero debe ser mayor que 1." << endl;
        return 0;
    }

    cout << numero << " = ";
    bool primero = true;
    for (int i = 2; i * i <= numero; i++) {
        while (numero % i == 0) {
            if (!primero) cout << " x ";
            cout << i;
            primero = false;
            numero /= i;
        }
    }
    if (numero > 1) {
        if (!primero) cout << " x ";
        cout << numero;
    }
    cout << endl;

    return 0;
}
