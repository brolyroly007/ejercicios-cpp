#include <iostream>
using namespace std;

int main() {
    int n, buscado;

    cout << "Ingrese la cantidad de elementos: ";
    cin >> n;

    int arreglo[n];

    for (int i = 0; i < n; i++) {
        cout << "Elemento " << i + 1 << ": ";
        cin >> arreglo[i];
    }

    cout << "Numero a buscar: ";
    cin >> buscado;

    int posicion = -1;
    for (int i = 0; i < n; i++) {
        if (arreglo[i] == buscado) {
            posicion = i;
            break;
        }
    }

    if (posicion != -1) {
        cout << "Encontrado en la posicion " << posicion << endl;
    } else {
        cout << "El numero no se encuentra en el arreglo." << endl;
    }

    return 0;
}
