#include <iostream>
using namespace std;

int main() {
    int numero, sumaDivisores = 0;

    cout << "Ingrese un numero: ";
    cin >> numero;

    for (int i = 1; i <= numero / 2; i++) {
        if (numero % i == 0) {
            sumaDivisores += i;
        }
    }

    if (numero > 0 && sumaDivisores == numero) {
        cout << numero << " es un numero perfecto." << endl;
    } else {
        cout << numero << " no es un numero perfecto." << endl;
    }

    return 0;
}
