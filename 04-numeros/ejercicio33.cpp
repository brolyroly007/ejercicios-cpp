#include <iostream>
using namespace std;

int main() {
    int n, cantidad = 0;

    cout << "Ingrese N: ";
    cin >> n;

    for (int num = 2; num <= n; num++) {
        bool esPrimo = true;
        for (int i = 2; i * i <= num; i++) {
            if (num % i == 0) {
                esPrimo = false;
                break;
            }
        }
        if (esPrimo) {
            cantidad++;
        }
    }

    cout << "Cantidad de primos entre 1 y " << n << ": " << cantidad << endl;

    return 0;
}
