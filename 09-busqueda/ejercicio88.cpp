#include <iostream>
using namespace std;

int main() {
    int filas, columnas, buscado;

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

    cout << "Valor a buscar: ";
    cin >> buscado;

    bool encontrado = false;
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            if (matriz[i][j] == buscado) {
                cout << "Encontrado en la posicion [" << i << "][" << j << "]" << endl;
                encontrado = true;
            }
        }
    }

    if (!encontrado) {
        cout << "El valor no se encuentra en la matriz." << endl;
    }

    return 0;
}
