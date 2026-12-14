#include <iostream>
using namespace std;

int main() {
    int numero, invertido = 0;

    cout << "Ingrese un numero: ";
    cin >> numero;

    int signo = 1;
    if (numero < 0) {
        signo = -1;
        numero = -numero;
    }

    while (numero > 0) {
        invertido = invertido * 10 + numero % 10;
        numero /= 10;
    }

    cout << "Numero invertido: " << invertido * signo << endl;

    return 0;
}
