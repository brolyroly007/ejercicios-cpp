#include <iostream>
using namespace std;

int main() {
    int n;
    double suma = 0;

    cout << "Ingrese la cantidad de elementos: ";
    cin >> n;

    if (n <= 0) {
        cout << "Cantidad invalida." << endl;
        return 0;
    }

    int arreglo[n];

    for (int i = 0; i < n; i++) {
        cout << "Elemento " << i + 1 << ": ";
        cin >> arreglo[i];
        suma += arreglo[i];
    }

    double promedio = suma / n;
    cout << "El promedio es: " << promedio << endl;

    return 0;
}
