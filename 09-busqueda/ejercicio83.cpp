#include <iostream>
using namespace std;

int main() {
    int n, buscado;

    cout << "Ingrese la cantidad de elementos: ";
    cin >> n;

    int arreglo[n];

    cout << "Ingrese los elementos en orden ascendente:" << endl;
    for (int i = 0; i < n; i++) {
        cout << "Elemento " << i + 1 << ": ";
        cin >> arreglo[i];
    }

    cout << "Numero a buscar: ";
    cin >> buscado;

    int izquierda = 0, derecha = n - 1, posicion = -1;
    while (izquierda <= derecha) {
        int medio = (izquierda + derecha) / 2;
        if (arreglo[medio] == buscado) {
            posicion = medio;
            break;
        } else if (arreglo[medio] < buscado) {
            izquierda = medio + 1;
        } else {
            derecha = medio - 1;
        }
    }

    if (posicion != -1) {
        cout << "Encontrado en la posicion " << posicion << endl;
    } else {
        cout << "El numero no se encuentra en el arreglo." << endl;
    }

    return 0;
}
