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

    int izquierda = 0;
    int derecha = n - 1;

    while (izquierda < derecha) {
        int temp = arreglo[izquierda];
        arreglo[izquierda] = arreglo[derecha];
        arreglo[derecha] = temp;

        izquierda++;
        derecha--;
    }

    cout << "\nArreglo invertido: ";
    for (int i = 0; i < n; i++) {
        cout << arreglo[i] << " ";
    }
    cout << endl;

    return 0;
}
