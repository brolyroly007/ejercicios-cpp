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

    int matrizA[filas][columnas];
    int matrizB[filas][columnas];
    int resta[filas][columnas];

    cout << "\nIngrese los valores de la Matriz A:" << endl;
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            cout << "A[" << i << "][" << j << "]: ";
            cin >> matrizA[i][j];
        }
    }

    cout << "\nIngrese los valores de la Matriz B:" << endl;
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            cout << "B[" << i << "][" << j << "]: ";
            cin >> matrizB[i][j];
        }
    }

    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            resta[i][j] = matrizA[i][j] - matrizB[i][j];
        }
    }

    cout << "\nMatriz resultante (A - B):" << endl;
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            cout << resta[i][j] << "\t";
        }
        cout << endl;
    }

    return 0;
}
