#include <iostream>
using namespace std;

int main() {
    int filas, columnas;

    cout << "Ingrese el numero de filas: ";
    cin >> filas;
    cout << "Ingrese el numero de columnas: ";
    cin >> columnas;

    if (filas <= 0 || columnas <= 0) {
        cout << "Las dimensiones deben ser mayores que 0." << endl;
        return 0;
    }

    int matriz[filas][columnas];

    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            cout << "Ingrese elemento [" << i << "][" << j << "]: ";
            cin >> matriz[i][j];
        }
    }

    if (filas != columnas) {
        cout << "La matriz no es cuadrada, por lo tanto no es simetrica." << endl;
        return 0;
    }

    bool esSimetrica = true;
    for (int i = 0; i < filas && esSimetrica; i++) {
        for (int j = i + 1; j < columnas; j++) {
            if (matriz[i][j] != matriz[j][i]) {
                esSimetrica = false;
                break;
            }
        }
    }

    if (esSimetrica) {
        cout << "La matriz es simetrica." << endl;
    } else {
        cout << "La matriz no es simetrica." << endl;
    }

    return 0;
}
