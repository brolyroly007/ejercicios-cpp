#include <iostream>
using namespace std;

int main() {
    int filas, columnas;

    cout << "Ingrese el numero de filas (M): ";
    cin >> filas;
    cout << "Ingrese el numero de columnas (N): ";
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

    cout << "\nMatriz registrada:" << endl;
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            cout << matriz[i][j] << "\t";
        }
        cout << endl;
    }

    return 0;
}
