#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Ingrese la cantidad de elementos (N): ";
    cin >> n;

    if (n <= 0) {
        cout << "La cantidad debe ser mayor que 0." << endl;
        return 0;
    }

    int arreglo[n];

    for (int i = 0; i < n; i++) {
        cout << "Ingrese el elemento [" << i << "]: ";
        cin >> arreglo[i];
    }

    cout << "\nElementos registrados: ";
    for (int i = 0; i < n; i++) {
        cout << arreglo[i] << " ";
    }
    cout << endl;

    return 0;
}
