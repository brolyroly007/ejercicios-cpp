#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Ingrese la cantidad de elementos: ";
    cin >> n;

    int arreglo[n];

    for (int i = 0; i < n; i++) {
        cout << "Elemento " << i + 1 << ": ";
        cin >> arreglo[i];
    }

    int tam = 0;
    for (int i = 0; i < n; i++) {
        bool repetido = false;
        for (int j = 0; j < tam; j++) {
            if (arreglo[j] == arreglo[i]) {
                repetido = true;
                break;
            }
        }
        if (!repetido) {
            arreglo[tam] = arreglo[i];
            tam++;
        }
    }

    cout << "\nArreglo sin duplicados: ";
    for (int i = 0; i < tam; i++) {
        cout << arreglo[i] << " ";
    }
    cout << endl;

    return 0;
}
