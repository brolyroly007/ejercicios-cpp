#include <iostream>
using namespace std;

int main() {
    int n;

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

    bool esIdentidad = true;
    for (int i = 0; i < n && esIdentidad; i++) {
        for (int j = 0; j < n; j++) {
            if ((i == j && matriz[i][j] != 1) || (i != j && matriz[i][j] != 0)) {
                esIdentidad = false;
                break;
            }
        }
    }

    if (esIdentidad) {
        cout << "La matriz es una matriz identidad." << endl;
    } else {
        cout << "La matriz no es una matriz identidad." << endl;
    }

    return 0;
}
