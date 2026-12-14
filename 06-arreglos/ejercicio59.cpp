#include <iostream>
using namespace std;

int main() {
    int n, k;

    cout << "Ingrese la cantidad de elementos: ";
    cin >> n;

    if (n <= 0) {
        cout << "La cantidad debe ser mayor que 0." << endl;
        return 0;
    }

    int arreglo[n];

    for (int i = 0; i < n; i++) {
        cout << "Elemento " << i + 1 << ": ";
        cin >> arreglo[i];
    }

    cout << "Posiciones a rotar (K): ";
    cin >> k;
    k = ((k % n) + n) % n;

    for (int r = 0; r < k; r++) {
        int ultimo = arreglo[n - 1];
        for (int i = n - 1; i > 0; i--) {
            arreglo[i] = arreglo[i - 1];
        }
        arreglo[0] = ultimo;
    }

    cout << "\nArreglo rotado: ";
    for (int i = 0; i < n; i++) {
        cout << arreglo[i] << " ";
    }
    cout << endl;

    return 0;
}
