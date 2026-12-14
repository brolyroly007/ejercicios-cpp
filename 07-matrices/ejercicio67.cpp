#include <iostream>
using namespace std;

int main() {
    int n, suma = 0;

    cout << "Ingrese el orden de la matriz cuadrada: ";
    cin >> n;

    if (n <= 0) {
        cout << "El orden debe ser mayor que 0." << endl;
        return 0;
    }

    int matriz[n][n];

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << "Ingrese elemento [" << i << "][" << j << "]: ";
            cin >> matriz[i][j];
        }
    }

    for (int i = 0; i < n; i++) {
        suma += matriz[i][n - 1 - i];
    }

    cout << "Suma de la diagonal secundaria: " << suma << endl;

    return 0;
}
