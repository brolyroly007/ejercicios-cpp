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

    cout << "\nFrecuencia de elementos:" << endl;
    for (int i = 0; i < n; i++) {
        bool contado = false;
        for (int j = 0; j < i; j++) {
            if (arreglo[j] == arreglo[i]) {
                contado = true;
                break;
            }
        }
        if (contado) continue;

        int frecuencia = 0;
        for (int j = 0; j < n; j++) {
            if (arreglo[j] == arreglo[i]) {
                frecuencia++;
            }
        }
        cout << arreglo[i] << " aparece " << frecuencia << " vez/veces" << endl;
    }

    return 0;
}
